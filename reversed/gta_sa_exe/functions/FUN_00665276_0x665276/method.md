# Function: `FUN_00665276`

| Property | Value |
| -------- | ----- |
| **Address** | `0x665276` |
| **Signature** | `undefined FUN_00665276(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x665276\n0x66529a"]
    BB1["Block 1\n0x665488\n0x66548d"]
    BB2["Block 2\n0x6655d8\n0x6655dd"]
    BB3["Block 3\n0x6655df\n0x6655f4"]
    BB4["Block 4\n0x6655e1\n0x6655f4"]
    BB5["Block 5\n0x665493\n0x665493"]
    BB6["Block 6\n0x66559d\n0x6655b5"]
    BB7["Block 7\n0x6655bb\n0x6655f4"]
    BB8["Block 8\n0x665499\n0x66549e"]
    BB9["Block 9\n0x66551f\n0x665539"]
    BB10["Block 10\n0x665585\n0x665585"]
    BB11["Block 11\n0x66553b\n0x665583"]
    BB12["Block 12\n0x665587\n0x6655f4"]
    BB13["Block 13\n0x6654a0\n0x6654a3"]
    BB14["Block 14\n0x6655e1\n0x6655f4"]
    BB15["Block 15\n0x6654a9\n0x6654c3"]
    BB16["Block 16\n0x6654c9\n0x6655f4"]
    BB17["Block 17\n0x6652a0\n0x6652a0"]
    BB18["Block 18\n0x66542f\n0x665449"]
    BB19["Block 19\n0x66547f\n0x6655f4"]
    BB20["Block 20\n0x66544b\n0x6655f4"]
    BB21["Block 21\n0x6652a6\n0x6652ab"]
    BB22["Block 22\n0x6653ec\n0x6653f1"]
    BB23["Block 23\n0x6655e1\n0x6655f4"]
    BB24["Block 24\n0x6653f7\n0x66540b"]
    BB25["Block 25\n0x665411\n0x6655f4"]
    BB26["Block 26\n0x6652b1\n0x6652b1"]
    BB27["Block 27\n0x66532d\n0x665345"]
    BB28["Block 28\n0x665352\n0x665352"]
    BB29["Block 29\n0x665347\n0x665350"]
    BB30["Block 30\n0x665354\n0x665360"]
    BB31["Block 31\n0x665362\n0x66537a"]
    BB32["Block 32\n0x665397\n0x665397"]
    BB33["Block 33\n0x66537c\n0x665395"]
    BB34["Block 34\n0x665399\n0x6653a4"]
    BB35["Block 35\n0x6653a9\n0x6653c1"]
    BB36["Block 36\n0x6653d5\n0x6653d5"]
    BB37["Block 37\n0x6653c3\n0x6653d3"]
    BB38["Block 38\n0x6653d7\n0x6655f4"]
    BB39["Block 39\n0x6652b3\n0x6652b8"]
    BB40["Block 40\n0x6652f9\n0x665311"]
    BB41["Block 41\n0x665313\n0x6655f4"]
    BB42["Block 42\n0x6652ba\n0x6652bd"]
    BB43["Block 43\n0x6655e1\n0x6655f4"]
    BB44["Block 44\n0x6652c3\n0x6652db"]
    BB45["Block 45\n0x6652dd\n0x6655f4"]
    BB46["Block 46\n0x6652f0\n0x6655f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB43
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB46
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB43
    BB15 -->|"branch false"| BB46
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB43
    BB24 -->|"branch false"| BB46
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB39
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x665276 | 0x66529a | 0 | 2 |
| 1 | 0x665488 | 0x66548d | 1 | 2 |
| 2 | 0x6655d8 | 0x6655dd | 1 | 2 |
| 3 | 0x6655df | 0x6655f4 | 1 | 0 |
| 4 | 0x6655e1 | 0x6655f4 | 1 | 0 |
| 5 | 0x665493 | 0x665493 | 1 | 2 |
| 6 | 0x66559d | 0x6655b5 | 1 | 2 |
| 7 | 0x6655bb | 0x6655f4 | 1 | 0 |
| 8 | 0x665499 | 0x66549e | 1 | 2 |
| 9 | 0x66551f | 0x665539 | 1 | 2 |
| 10 | 0x665585 | 0x665585 | 1 | 1 |
| 11 | 0x66553b | 0x665583 | 1 | 1 |
| 12 | 0x665587 | 0x6655f4 | 2 | 0 |
| 13 | 0x6654a0 | 0x6654a3 | 1 | 2 |
| 14 | 0x6655e1 | 0x6655f4 | 1 | 0 |
| 15 | 0x6654a9 | 0x6654c3 | 1 | 2 |
| 16 | 0x6654c9 | 0x6655f4 | 1 | 0 |
| 17 | 0x6652a0 | 0x6652a0 | 1 | 2 |
| 18 | 0x66542f | 0x665449 | 1 | 2 |
| 19 | 0x66547f | 0x6655f4 | 1 | 0 |
| 20 | 0x66544b | 0x6655f4 | 1 | 0 |
| 21 | 0x6652a6 | 0x6652ab | 1 | 2 |
| 22 | 0x6653ec | 0x6653f1 | 1 | 2 |
| 23 | 0x6655e1 | 0x6655f4 | 1 | 0 |
| 24 | 0x6653f7 | 0x66540b | 1 | 2 |
| 25 | 0x665411 | 0x6655f4 | 1 | 0 |
| 26 | 0x6652b1 | 0x6652b1 | 1 | 2 |
| 27 | 0x66532d | 0x665345 | 1 | 2 |
| 28 | 0x665352 | 0x665352 | 1 | 1 |
| 29 | 0x665347 | 0x665350 | 1 | 1 |
| 30 | 0x665354 | 0x665360 | 2 | 2 |
| 31 | 0x665362 | 0x66537a | 1 | 2 |
| 32 | 0x665397 | 0x665397 | 1 | 1 |
| 33 | 0x66537c | 0x665395 | 1 | 1 |
| 34 | 0x665399 | 0x6653a4 | 2 | 1 |
| 35 | 0x6653a9 | 0x6653c1 | 2 | 2 |
| 36 | 0x6653d5 | 0x6653d5 | 1 | 1 |
| 37 | 0x6653c3 | 0x6653d3 | 1 | 1 |
| 38 | 0x6653d7 | 0x6655f4 | 2 | 0 |
| 39 | 0x6652b3 | 0x6652b8 | 1 | 2 |
| 40 | 0x6652f9 | 0x665311 | 1 | 2 |
| 41 | 0x665313 | 0x6655f4 | 1 | 0 |
| 42 | 0x6652ba | 0x6652bd | 1 | 2 |
| 43 | 0x6655e1 | 0x6655f4 | 1 | 0 |
| 44 | 0x6652c3 | 0x6652db | 1 | 2 |
| 45 | 0x6652dd | 0x6655f4 | 1 | 0 |
| 46 | 0x6652f0 | 0x6655f4 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 29 |
| `puVar2` | local | 12 |
| `pvStack_c` | local | 31 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_30` | local | 3 |
| `uStack_4` | local | 39 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630f20, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000309, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66ea30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x668120, 8) |
| global_write | addr: (unique, 0x100002dd, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00665276["FUN_00665276"]
    FUN_00402328_caller["FUN_00402328"]
    FUN_00402328_caller --> FUN_00665276
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00665276 -->|"call"| FUN_0061a5a0_callee
    FUN_00630f20_callee["FUN_00630f20"]
    FUN_00665276 -->|"call"| FUN_00630f20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00665276 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00665276 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00665276 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00665276 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00665276 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00665276 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00665276 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00665276 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00665276 -->|"call"| FUN_0062f310_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00665276 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00665276 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00665276 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00665276 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_00665276 -->|"call"| FUN_0063c340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00665276 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402328` | `—` | `0x402328` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6652c5` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x6652e4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6652fb` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x665321` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66532f` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x665349` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x665364` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x665390` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6653a4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6653ab` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x6653ce` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6653e2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6653f9` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x665423` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x665431` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x66545a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6654ab` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6654dd` | Yes | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x665513` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x665521` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66554f` | Yes | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x66557e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66559f` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x6655cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40232e` | FUN_00402328 | — | UNCONDITIONAL_CALL | Yes | Yes |
