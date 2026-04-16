# Function: `FUN_0061a3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a3b0` |
| **Signature** | `undefined FUN_0061a3b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61a3b0\n0x61a3c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a3b0 | 0x61a3c0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a3b0["FUN_0061a3b0"]
    FUN_00636640_caller["FUN_00636640"]
    FUN_00636640_caller --> FUN_0061a3b0
    FUN_00683340_caller["FUN_00683340"]
    FUN_00683340_caller --> FUN_0061a3b0
    FUN_00654840_caller["FUN_00654840"]
    FUN_00654840_caller --> FUN_0061a3b0
    FUN_006321f0_caller["FUN_006321f0"]
    FUN_006321f0_caller --> FUN_0061a3b0
    FUN_006350d0_caller["FUN_006350d0"]
    FUN_006350d0_caller --> FUN_0061a3b0
    FUN_0065fed0_caller["FUN_0065fed0"]
    FUN_0065fed0_caller --> FUN_0061a3b0
    FUN_00659310_caller["FUN_00659310"]
    FUN_00659310_caller --> FUN_0061a3b0
    FUN_00622240_caller["FUN_00622240"]
    FUN_00622240_caller --> FUN_0061a3b0
    FUN_00621190_caller["FUN_00621190"]
    FUN_00621190_caller --> FUN_0061a3b0
    FUN_00695b20_caller["FUN_00695b20"]
    FUN_00695b20_caller --> FUN_0061a3b0
    FUN_006836f7_caller["FUN_006836f7"]
    FUN_006836f7_caller --> FUN_0061a3b0
    FUN_00636490_caller["FUN_00636490"]
    FUN_00636490_caller --> FUN_0061a3b0
    FUN_0063b7d0_caller["FUN_0063b7d0"]
    FUN_0063b7d0_caller --> FUN_0061a3b0
    FUN_0062fc80_caller["FUN_0062fc80"]
    FUN_0062fc80_caller --> FUN_0061a3b0
    FUN_0063bf97_caller["FUN_0063bf97"]
    FUN_0063bf97_caller --> FUN_0061a3b0
    FUN_00675ab0_caller["FUN_00675ab0"]
    FUN_00675ab0_caller --> FUN_0061a3b0
    FUN_0068ba70_caller["FUN_0068ba70"]
    FUN_0068ba70_caller --> FUN_0061a3b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00636640` | `—` | `0x636640` |
| `FUN_00683340` | `—` | `0x683340` |
| `FUN_00654840` | `—` | `0x654840` |
| `FUN_006321f0` | `—` | `0x6321f0` |
| `FUN_006350d0` | `—` | `0x6350d0` |
| `FUN_0065fed0` | `—` | `0x65fed0` |
| `FUN_00659310` | `—` | `0x659310` |
| `FUN_00622240` | `—` | `0x622240` |
| `FUN_00621190` | `—` | `0x621190` |
| `FUN_00695b20` | `—` | `0x695b20` |
| `FUN_006836f7` | `—` | `0x6836f7` |
| `FUN_00636490` | `—` | `0x636490` |
| `FUN_0063b7d0` | `—` | `0x63b7d0` |
| `FUN_0062fc80` | `—` | `0x62fc80` |
| `FUN_0063bf97` | `—` | `0x63bf97` |
| `FUN_00675ab0` | `—` | `0x675ab0` |
| `FUN_0068ba70` | `—` | `0x68ba70` |
| `FUN_00659780` | `—` | `0x659780` |
| `FUN_00636c70` | `—` | `0x636c70` |
| `FUN_00638ff0` | `—` | `0x638ff0` |
| `FUN_006220a7` | `—` | `0x6220a7` |
| `FUN_00631ae0` | `—` | `0x631ae0` |
| `FUN_00636a10` | `—` | `0x636a10` |
| `FUN_00636d60` | `—` | `0x636d60` |
| `FUN_0067c270` | `—` | `0x67c270` |
| `FUN_0066bb20` | `—` | `0x66bb20` |
| `FUN_00635f90` | `—` | `0x635f90` |
| `FUN_0063c947` | `—` | `0x63c947` |
| `FUN_00636cf0` | `—` | `0x636cf0` |
| `FUN_006977b0` | `—` | `0x6977b0` |
| `FUN_006762b0` | `—` | `0x6762b0` |
| `FUN_00675b60` | `—` | `0x675b60` |
| `FUN_00654740` | `—` | `0x654740` |
| `FUN_00661fa0` | `—` | `0x661fa0` |
| `FUN_0067c130` | `—` | `0x67c130` |
| `FUN_0066b897` | `—` | `0x66b897` |
| `FUN_0063b030` | `—` | `0x63b030` |
| `FUN_00694b90` | `—` | `0x694b90` |
| `FUN_0067c200` | `—` | `0x67c200` |
| `FUN_00637100` | `—` | `0x637100` |
| `FUN_00679040` | `—` | `0x679040` |
| `FUN_006919c0` | `—` | `0x6919c0` |
| `FUN_00638f20` | `—` | `0x638f20` |
| `FUN_00676350` | `—` | `0x676350` |
| `FUN_006346f0` | `—` | `0x6346f0` |
| `FUN_0068cdd0` | `—` | `0x68cdd0` |
| `FUN_0066a100` | `—` | `0x66a100` |
| `FUN_006390c0` | `—` | `0x6390c0` |
| `FUN_00622b80` | `—` | `0x622b80` |
| `FUN_0061b2b0` | `—` | `0x61b2b0` |
| `FUN_00658ab0` | `—` | `0x658ab0` |
| `FUN_00675010` | `—` | `0x675010` |
| `FUN_00668cd0` | `—` | `0x668cd0` |
| `FUN_0063b5e0` | `—` | `0x63b5e0` |
| `FUN_005f6680` | `—` | `0x5f6680` |
| `FUN_00636f70` | `—` | `0x636f70` |
| `FUN_00658ba0` | `—` | `0x658ba0` |
| `FUN_0066bba0` | `—` | `0x66bba0` |
| `FUN_00676200` | `—` | `0x676200` |
| `FUN_00675a50` | `—` | `0x675a50` |
| `FUN_00632bd0` | `—` | `0x632bd0` |
| `FUN_0063de60` | `—` | `0x63de60` |
| `FUN_00620b00` | `—` | `0x620b00` |
| `FUN_00631996` | `—` | `0x631996` |
| `FUN_006764c0` | `—` | `0x6764c0` |
| `FUN_00620e30` | `—` | `0x620e30` |
| `FUN_0067d980` | `—` | `0x67d980` |
| `FUN_0063d0d0` | `—` | `0x63d0d0` |
| `FUN_0063bb60` | `—` | `0x63bb60` |
| `FUN_0063b430` | `—` | `0x63b430` |
| `FUN_0063d130` | `—` | `0x63d130` |
| `FUN_00634ef0` | `—` | `0x634ef0` |
| `FUN_0066b720` | `—` | `0x66b720` |
| `FUN_00649210` | `—` | `0x649210` |
| `FUN_006949a7` | `—` | `0x6949a7` |
| `FUN_006591d0` | `—` | `0x6591d0` |
| `FUN_00631d70` | `—` | `0x631d70` |
| `FUN_00659d10` | `—` | `0x659d10` |
| `FUN_00637060` | `—` | `0x637060` |
| `FUN_00659470` | `—` | `0x659470` |
| `FUN_0065eaa0` | `—` | `0x65eaa0` |
| `FUN_006539a0` | `—` | `0x6539a0` |
| `FUN_00660270` | `—` | `0x660270` |
| `FUN_00675820` | `—` | `0x675820` |
| `FUN_005f6da0` | `—` | `0x5f6da0` |
| `FUN_00674fc0` | `—` | `0x674fc0` |
| `FUN_00636dd0` | `—` | `0x636dd0` |
| `FUN_0063b320` | `—` | `0x63b320` |
| `FUN_0061ba00` | `—` | `0x61ba00` |
| `FUN_00636500` | `—` | `0x636500` |
| `FUN_006756c0` | `—` | `0x6756c0` |
| `FUN_00655020` | `—` | `0x655020` |
| `FUN_006975c0` | `—` | `0x6975c0` |
| `FUN_00695600` | `—` | `0x695600` |
| `FUN_00636410` | `—` | `0x636410` |
| `FUN_0063c240` | `—` | `0x63c240` |
| `FUN_00642fa0` | `—` | `0x642fa0` |
| `FUN_006369b0` | `—` | `0x6369b0` |
| `FUN_0066d130` | `—` | `0x66d130` |
| `FUN_0065be80` | `—` | `0x65be80` |
| `FUN_00621c00` | `—` | `0x621c00` |
| `FUN_0068c7f0` | `—` | `0x68c7f0` |
| `FUN_00662290` | `—` | `0x662290` |
| `FUN_00633390` | `—` | `0x633390` |
| `FUN_00675660` | `—` | `0x675660` |
| `FUN_006326f0` | `—` | `0x6326f0` |
| `FUN_0066f5c0` | `—` | `0x66f5c0` |
| `FUN_00660e60` | `—` | `0x660e60` |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `FUN_0066ea37` | `—` | `0x66ea37` |
| `FUN_00676550` | `—` | `0x676550` |
| `FUN_00636a60` | `—` | `0x636a60` |
| `FUN_0063b8c0` | `—` | `0x63b8c0` |
| `FUN_00636be0` | `—` | `0x636be0` |
| `FUN_0066b640` | `—` | `0x66b640` |
| `FUN_00678130` | `—` | `0x678130` |
| `FUN_006789d0` | `—` | `0x6789d0` |
| `FUN_006616f0` | `—` | `0x6616f0` |
| `FUN_00668120` | `—` | `0x668120` |
| `FUN_0068b997` | `—` | `0x68b997` |
| `FUN_0067c700` | `—` | `0x67c700` |
| `FUN_00675220` | `—` | `0x675220` |
| `FUN_00632900` | `—` | `0x632900` |
| `FUN_015667c0` | `—` | `0x15667c0` |
| `FUN_0063c9d0` | `—` | `0x63c9d0` |
| `FUN_00659870` | `—` | `0x659870` |
| `FUN_006331a0` | `—` | `0x6331a0` |
| `FUN_006971b0` | `—` | `0x6971b0` |
| `FUN_00696df0` | `—` | `0x696df0` |
| `FUN_0065ded0` | `—` | `0x65ded0` |
| `FUN_00636940` | `—` | `0x636940` |
| `FUN_00661dc0` | `—` | `0x661dc0` |
| `FUN_00621f50` | `—` | `0x621f50` |
| `FUN_0156e100` | `—` | `0x156e100` |
| `FUN_00675270` | `—` | `0x675270` |
| `FUN_005f9840` | `—` | `0x5f9840` |
| `FUN_0066aa20` | `—` | `0x66aa20` |
| `FUN_00622bc0` | `—` | `0x622bc0` |
| `FUN_00433ea0` | `—` | `0x433ea0` |
| `FUN_0065f3b0` | `—` | `0x65f3b0` |
| `FUN_00623900` | `—` | `0x623900` |
| `FUN_006757d0` | `—` | `0x6757d0` |
| `FUN_006532d7` | `—` | `0x6532d7` |
| `FUN_00630040` | `—` | `0x630040` |
| `FUN_0066c720` | `—` | `0x66c720` |
| `FUN_00631910` | `—` | `0x631910` |
| `FUN_006358b0` | `—` | `0x6358b0` |
| `FUN_0065b390` | `—` | `0x65b390` |
| `FUN_0063bdd0` | `—` | `0x63bdd0` |
| `FUN_0067ba40` | `—` | `0x67ba40` |
| `FUN_0066ca40` | `—` | `0x66ca40` |
| `FUN_006348a0` | `—` | `0x6348a0` |
| `FUN_00660a37` | `—` | `0x660a37` |
| `FUN_0156f640` | `—` | `0x156f640` |
| `FUN_00631dd0` | `—` | `0x631dd0` |
| `FUN_006611b0` | `—` | `0x6611b0` |
| `FUN_00678c80` | `—` | `0x678c80` |
| `FUN_0065fac0` | `—` | `0x65fac0` |
| `FUN_00655340` | `—` | `0x655340` |
| `FUN_00659410` | `—` | `0x659410` |
| `FUN_00659c30` | `—` | `0x659c30` |
| `FUN_00433ba0` | `—` | `0x433ba0` |
| `FUN_00671517` | `—` | `0x671517` |
| `FUN_00683240` | `—` | `0x683240` |
| `FUN_00621d10` | `—` | `0x621d10` |
| `FUN_00668797` | `—` | `0x668797` |
| `FUN_00621000` | `—` | `0x621000` |
| `FUN_00636fd0` | `—` | `0x636fd0` |
| `FUN_00631790` | `—` | `0x631790` |
| `FUN_00678a10` | `—` | `0x678a10` |
| `FUN_0066b790` | `—` | `0x66b790` |
| `FUN_0067a030` | `—` | `0x67a030` |
| `FUN_006786c0` | `—` | `0x6786c0` |
| `FUN_00645780` | `—` | `0x645780` |
| `FUN_00697290` | `—` | `0x697290` |
| `FUN_00649090` | `—` | `0x649090` |
| `FUN_00690d20` | `—` | `0x690d20` |
| `FUN_00631460` | `—` | `0x631460` |
| `FUN_0066b910` | `—` | `0x66b910` |
| `FUN_00648490` | `—` | `0x648490` |
| `FUN_0067ba80` | `—` | `0x67ba80` |
| `FUN_0065b930` | `—` | `0x65b930` |
| `FUN_006541b7` | `—` | `0x6541b7` |
| `FUN_00694aa0` | `—` | `0x694aa0` |
| `FUN_00655c80` | `—` | `0x655c80` |
| `FUN_0067c5a0` | `—` | `0x67c5a0` |
| `FUN_00676400` | `—` | `0x676400` |
| `FUN_00694e20` | `—` | `0x694e20` |
| `FUN_0068be70` | `—` | `0x68be70` |
| `FUN_00633250` | `—` | `0x633250` |
| `FUN_00655460` | `—` | `0x655460` |
| `FUN_00636e30` | `—` | `0x636e30` |
| `FUN_00659d70` | `—` | `0x659d70` |
| `FUN_00661a60` | `—` | `0x661a60` |
| `FUN_006433e0` | `—` | `0x6433e0` |
| `FUN_0063a220` | `—` | `0x63a220` |
| `FUN_00648620` | `—` | `0x648620` |
| `FUN_005f6660` | `—` | `0x5f6660` |
| `FUN_006365e0` | `—` | `0x6365e0` |
| `FUN_0063ad77` | `—` | `0x63ad77` |

## Reference Graph

**Incoming:** 230 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6532ed` | FUN_006532d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6539bf` | FUN_006539a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6541ce` | FUN_006541b7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a033` | FUN_0067a030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631d73` | FUN_00631d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67152e` | FUN_00671517 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678703` | FUN_00678700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690d24` | FUN_00690d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65503e` | FUN_00655020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65475f` | FUN_00654740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65485f` | FUN_00654840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655343` | FUN_00655340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620e4d` | FUN_00620e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621c1d` | FUN_00621c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632bd4` | FUN_00632bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b7ed` | FUN_0063b7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b8de` | FUN_0063b8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a23f` | FUN_0063a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c44d` | FUN_0065c430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be8f` | FUN_0068be70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630043` | FUN_00630040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6346f3` | FUN_006346f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c95e` | FUN_0063c947 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6536cf` | FUN_006536b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b94d` | FUN_0065b930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f453` | FUN_0066f450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6786c3` | FUN_006786c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678c83` | FUN_00678c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696e0d` | FUN_00696df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678133` | FUN_00678130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681e8f` | FUN_00681e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65feee` | FUN_0065fed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e11e` | FUN_0156e100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63220d` | FUN_006321f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a120` | FUN_0066a100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bded` | FUN_0063bdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bfaf` | FUN_0063bf97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c25d` | FUN_0063c240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6971cd` | FUN_006971b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ba43` | FUN_0067ba40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661a7d` | FUN_00661a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c73d` | FUN_0066c720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633393` | FUN_00633390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6350d3` | FUN_006350d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675a53` | FUN_00675a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660a4e` | FUN_00660a37 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6611ce` | FUN_006611b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ba73` | FUN_0068ba70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6220bd` | FUN_006220a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635453` | FUN_00635450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bd23` | FUN_0065bd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b9ad` | FUN_0068b997 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655723` | FUN_00655720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b393` | FUN_0065b390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6975c3` | FUN_006975c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6616f3` | FUN_006616f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b8ad` | FUN_0066b897 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694bad` | FUN_00694b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8e8e` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b33e` | FUN_0063b320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b44d` | FUN_0063b430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15667c3` | FUN_015667c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66028f` | FUN_00660270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f98bf` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660e7e` | FUN_00660e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fade` | FUN_0065fac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421206` | FUN_004211c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c9ed` | FUN_0063c9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674fc3` | FUN_00674fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675223` | FUN_00675220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675663` | FUN_00675660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668126` | FUN_00668120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ea4e` | FUN_0066ea37 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f65e` | FUN_0156f640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6663` | FUN_005f6660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f66b3` | FUN_005f6680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6dfc` | FUN_005f6da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6e58` | FUN_005f6da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632e53` | FUN_00632e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631f9e` | FUN_00631f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68370f` | FUN_006836f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b2b3` | FUN_0061b2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ba42` | FUN_0061ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620b1e` | FUN_00620b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62101d` | FUN_00621000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6211ad` | FUN_00621190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621d2d` | FUN_00621d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621f6d` | FUN_00621f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622183` | FUN_00622180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62225d` | FUN_00622240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6227dd` | FUN_006227c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622b83` | FUN_00622b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622bdd` | FUN_00622bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623791` | FUN_00623750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623942` | FUN_00623900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fc83` | FUN_0062fc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631463` | FUN_00631460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631793` | FUN_00631790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631913` | FUN_00631910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631a3e` | FUN_00631996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631ae3` | FUN_00631ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631dd3` | FUN_00631dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6325f3` | FUN_006325f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6326f3` | FUN_006326f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632803` | FUN_00632800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632903` | FUN_00632900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6331a3` | FUN_006331a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633253` | FUN_00633250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6332c3` | FUN_006332c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633333` | FUN_00633330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6348a3` | FUN_006348a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634ef3` | FUN_00634ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6358b3` | FUN_006358b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635fca` | FUN_00635f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6363d6` | FUN_00636390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636444` | FUN_00636410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6364d2` | FUN_00636490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636542` | FUN_00636500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636619` | FUN_006365e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636679` | FUN_00636640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63697d` | FUN_00636940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6369e9` | FUN_006369b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636a43` | FUN_00636a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636a95` | FUN_00636a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636c1e` | FUN_00636be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636caa` | FUN_00636c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636d2e` | FUN_00636cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636d9e` | FUN_00636d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636e09` | FUN_00636dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636e63` | FUN_00636e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636fa3` | FUN_00636f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63700a` | FUN_00636fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637093` | FUN_00637060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6370e3` | FUN_006370b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63713c` | FUN_00637100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638f6b` | FUN_00638f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63903b` | FUN_00638ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63912b` | FUN_006390c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b04d` | FUN_0063b030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5fd` | FUN_0063b5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bb7d` | FUN_0063bb60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b723` | FUN_0066b720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d0d3` | FUN_0063d0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d14d` | FUN_0063d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ad8d` | FUN_0063ad77 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63de93` | FUN_0063de60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64863d` | FUN_00648620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6490ad` | FUN_00649090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64922d` | FUN_00649210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6484ad` | FUN_00648490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6433fe` | FUN_006433e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643109` | FUN_00642fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64579d` | FUN_00645780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65547d` | FUN_00655460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655cb3` | FUN_00655c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658ab3` | FUN_00658ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658bbe` | FUN_00658ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6591ed` | FUN_006591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65932e` | FUN_00659310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659413` | FUN_00659410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65948d` | FUN_00659470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659783` | FUN_00659780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659873` | FUN_00659870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659ac9` | FUN_00659a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659cbc` | FUN_00659c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659d49` | FUN_00659d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659da6` | FUN_00659d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a2e7` | FUN_0065a240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c014` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6687af` | FUN_00668797 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ded3` | FUN_0065ded0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f5c3` | FUN_0066f5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65eac0` | FUN_0065eaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f3ce` | FUN_0065f3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661dde` | FUN_00661dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661fda` | FUN_00661fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6622ca` | FUN_00662290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668cd3` | FUN_00668cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66aa40` | FUN_0066aa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b643` | FUN_0066b640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b7ae` | FUN_0066b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b913` | FUN_0066b910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bb3d` | FUN_0066bb20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bba4` | FUN_0066bba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ca5e` | FUN_0066ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d185` | FUN_0066d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67494d` | FUN_00674930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67504b` | FUN_00675010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6752ab` | FUN_00675270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6756fe` | FUN_006756c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6757d3` | FUN_006757d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675861` | FUN_00675820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675afa` | FUN_00675ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675bc0` | FUN_00675b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67625a` | FUN_00676200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6762fe` | FUN_006762b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6763af` | FUN_00676350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676449` | FUN_00676400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6764ff` | FUN_006764c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6765b3` | FUN_00676550 | — | UNCONDITIONAL_CALL | Yes | Yes |
