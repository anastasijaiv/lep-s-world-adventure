# 🍀 Clover Adventure

## Nosaukums un spēles ideja
- **Spēles nosaukums:** *Clover Adventure*
- **Autors:** *Anastasija Ivčenkova 11.6*
- **Iedvesmas spēle:** *Lep's World*
- **Izstrādātājs:** *NerByte*
- **Žanrs:** *2D platformera*
- **Spēlētāju skaits:**  *1* 

**Informācija par iedvesmes spēli:**
[Lep's World oficiāla mājaslapa](https://www.nerbyte.com/lepsworld)

<img width="447" height="447" alt="image" src="https://github.com/user-attachments/assets/abe872ca-5e8a-4f4c-a735-fb2837cde354" />

"Lep's World" ir pirmā spēle "Lep's World" sērijā. Sākotnēji tā tika izdota 2011. gada 16. decembrī. Spēlē ir iekļautas 20 pasaules ar kopumā 160 līmeņiem. Tā kā šī ir sērijas pirmā spēle, tajā nav daudz spēles mehāniku. Visi līmeņi ir horizontāli, un tajos nav sastopami arī "priekšnieki" (bosses). Spēlē ir deviņi ienaidnieki un sešas dažādas pasaules tēmas, savukārt vienīgais spēles papildinājums (power-up) ir čiekuri. Līmeņos spēlētājs var savākt trīs zelta podus; to koncepts ir iedvesmots no "zvaigžņu monētām" (Star Coins) "New Super Mario Bros." spēļu sērijā.

**Informācija par manu spēli *Clover Adventure***
*clover Adventure* ir vienkārša 2D spēle, kurā spēlētājs vada mazu rūķi. Spēlētājs pārvietojas pa platformām, lec pāri sķēršļiem, savāc zelta monētas un izvairās no pretienika. Galvenais uzdevums ir savākt piecas monētas un sasniegt finiša karogu.

No oriģinālās *Lep's World* spēles tiek saglabātas:
- Pārvietošanās pa platformām.
- Lēkšana pāri šķērsliem.
- Monētu vākšana.
- Izvairīšanās no pretiniekiem.

Spēle tiks vienkāršota: būs tikai **daži līmeņi, viens vai divi pretinieki un piecas savācamas monētas**. Netiks veidota liela pasaule vai vairaki simti sarežģīti līmeņi.

## Mērķis, noteikumi un spēles cikls
### Spēles mērķis un noteikumi:
- **Mērķis:** savākt visas 5 zeltas monētas un sasniegt finiša karogu.
- **Punkti:** par katru savākto monētu spēlētājs saņem 10 punktus.
- **Dzīvības:** spēles sākumā spēlētajam ir 3 dzīvības.
- **Uzvara:** spēlētajs savac 5 monētas un sasniedz finiša karogu.
- **Zaudējums:** spēlētājs zaudē visas 3 dzīvības.
- **Jauns mēģinājums:** pēc uzvaras vai zaudējuma spēlētājs nospiež `R`, lai sāktu līmeni no jauna. Punkti, monētas un dzīvības tiek atiestatīti.
---
### Spēlēšanas cikls
1. Spēlētājs sāk līmeni ar 3 dzīvībām un 0 punktiem.
2. Spēlētājs pārvietojas pa platformām un lec, lai sasniegtu monētas.
3. Spēlētājs izvairās no pretinieka un cenšas nezaudēt dzīvības.
4. Pēc visu 5 monētu savākšanas spēlētājs dodas uz finiša karogu.
5. Spēle parāda uzvaras vai zaudējuma ekrānu. Nospiežot `R`, sākas jauns mēģinājums.
---
## Vadība

| Darbība | Taustiņš | Rezultāts |
|---|---|---|
| Pārvietoties pa kreisi | `A` vai `←` | Rūķis pārvietojas pa kreisi. |
| Pārvietoties pa labi | `D` vai `→` | Rūķis pārvietojas pa labi. |
| Lēkt | `Space` | Rūķis lec uz augšu un var sasniegt platformas. |
| Sākt spēli | `Enter` | Sākas spēle. |
| Atkārtot spēli | `R` | Sākas jauns mēģinājums. |
| Iziet no spēles | `Esc` | Spēle tiek aizvērta. |
---
## Spēles objekti un mehānikas

### Spēles objekti

| Objekts | Uzdevums | Uzvedība / mijiedarbība |
|---|---|---|
| Spēlētājs | Galvenais varonis, kuru vada spēlētājs. | Pārvietojas pa kreisi un pa labi, lec un savāc monētas. |
| Monēta | Savācams priekšmets punktu iegūšanai. | Pieskaroties monētai, tā pazūd un spēlētājs saņem 10 punktus. |
| Pretinieks | Šķērslis, no kura jāizvairās. | Pārvietojas pa noteiktu platformas posmu. Saskaroties ar spēlētāju, atņem 1 dzīvību. |
| Platforma | Virsma, pa kuru spēlētājs pārvietojas. | Uz platformas var stāvēt un no tās lēkt. |
| Finiša karogs | Norāda līmeņa beigas. | Ja savāktas visas 5 monētas, pieskaršanās karogam nozīmē uzvaru. |

### Galvenās spēles mehānikas
1. **Pārvietošanās:** spēlētājs pārvietojas pa kreisi un pa labi.
2. **Lēkšana:** spēlētājs var lēkt, lai pārvarētu šķēršļus un sasniegtu augstākas platformas.
3. **Monētu vākšana:** pieskaroties monētai, tā pazūd un punktu skaits palielinās par 10.
4. **Sadursmes:** saskaroties ar pretinieku, spēlētājs zaudē vienu dzīvību.
5. **Līmeņa pabeigšana:** pēc 5 monētu savākšanas spēlētājs var sasniegt finišu.

### Sadursmes situācija un sekas
Ja spēlētāja rūķis pieskaras vabolei, spēle atņem **1 dzīvību**. Pēc sadursmes rūķis atgriežas sākuma pozīcijā. Jau savāktās monētas un punkti paliek saglabāti. Ja dzīvību skaits sasniedz 0, parādās paziņojums **"Game Over"** un spēlētājs var nospiest `R`, lai sāktu jaunu mēģinājumu.

---

## Spēles ekrāna makets
<img width="526" height="296" alt="image" src="https://github.com/user-attachments/assets/57603b02-00c1-43b5-8ad7-2c7b22718884" />

---

### Maketa elementi
- **Augšējā josla:** rāda punktu skaitu, savākto monētu skaitu un atlikušās dzīvības.
- **Spēlētājs:** rūķis zaļā apģērbā, kuru vada spēlētājs.
- **Monētas:** dzelteni priekšmeti, kurus nepieciešams savākt.
- **Pretinieks:** vabole, no kuras jāizvairās.
- **Platformas:** zaļas un brūnas virsmas, pa kurām var pārvietoties un lēkt.
- **Finiša karogs:** norāda vietu, kur beidzas līmenis.
---
## Īss tehniskais plāns (C++)

Spēli plānoju izstrādāt **C++ programmēšanas valodā**. Grafikas un spēles loga izveidei var izmantot, piemēram, SFML.

---
### Galvenie mainīgie
| Mainīgais | Datu tips | Uzdevums |
|---|---|---|
| `playerX` | `int` | Spēlētāja horizontālo atrašanās vietu. |
| `playerY` | `int` | Spēlētāja vertikālo atrašanās vietu. |
| `score` | `int` | Iegūto punktu skaitu. |
| `lives` | `int` | Atlikušo dzīvību skaitu. |
---

### Pseidokods: monētas savākšana
```
ja spēlētājs pieskaras monētai:
palielina coinsCollected par 1
palielina score par 10
noņem monētu no ekrāna
ja coinsCollected ir 5:
atļauj spēlētājam pabeigt līmeni
```
**Loģika:** katrā spēles ciklā tiek pārbaudīts, vai spēlētāja un monētas atrašanās vietas pārklājas. Ja notiek saskare, monēta pazūd un spēlētājam tiek pieskaitīti 10 punkti.

## Minimālā spēlējamā versija un darba plāns
### MVP
Pirmajā spēles versijā jābūt šādām funkcijām:
- Spēlētāja pārvietošanās pa kreisi un pa labi.
- Lēkšana un platformas.
- Piecu monētu savākšana un punktu uzskaite.
- Viens pretinieks un sadursmju noteikšana.
- Trīs dzīvību uzskaite.
- Uzvaras un zaudējuma ekrāns un iespēja sākt no jauna.

**MVP mērķis:** spēlētājam jāspēj izspēlēt vienu pilnu mēģinājumu no sākuma līdz beigām un pēc tam sākt jaunu spēli.

### Papildu idejas
- Pievienot vairāk monētu un otru pretinieku.
- Pievienot skaņas efektus monētu savākšanai, lēcienam un spēles beigām.

## Pārbaudes plāns
|  | Situācija / sākuma stāvoklis | Spēlētāja darbība | Sagaidāmais rezultāts |
|---|---|---|---|
| 1 | Spēle sākusies, spēlētājs atrodas līmeņa sākumā. | Nospiež `A` un `D`. | Rūķis pārvietojas pa kreisi un pa labi. |
| 2 | Spēlētājs atrodas pie monētas. | Pieskaras monētai. | Monēta pazūd, punktu skaits palielinās par 10 un monētu skaits par 1. |
| 3 | Spēlētājam ir 3 dzīvības, tuvumā atrodas vabole. | Pieskaras pretiniekam. | Dzīvību skaits samazinās no 3 uz 2. |
| 4 | Spēlētājs ir savācis 5 monētas. | Pieskaras finiša karogam. | Parādās uzvaras ekrāns. |
| 5 | Spēlētājam ir 1 dzīvība. | Pieskaras pretiniekam. | Dzīvību skaits kļūst 0, parādās "Game Over" un iespēja nospiest `R`. |

---

## Avoti
-**1.**[Lep's World (Game)](https://leps-world.fandom.com/wiki/Lep%27s_World_(Game))
-**2.**[Nerbyte](https://www.nerbyte.com/lepsworld)
