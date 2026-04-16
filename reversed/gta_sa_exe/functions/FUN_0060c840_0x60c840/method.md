# Function: `FUN_0060c840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c840` |
| **Signature** | `undefined FUN_0060c840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x60c840\n0x60c869"]
    BB1["Block 1\n0x60c86b\n0x60c88f"]
    BB2["Block 2\n0x60c892\n0x60c8a7"]
    BB3["Block 3\n0x60c8ad\n0x60c8b4"]
    BB4["Block 4\n0x60c8b6\n0x60c8bd"]
    BB5["Block 5\n0x60c8bf\n0x60c8c6"]
    BB6["Block 6\n0x60c8c8\n0x60c8cf"]
    BB7["Block 7\n0x60c8d5\n0x60c8f2"]
    BB8["Block 8\n0x60c8f8\n0x60c938"]
    BB9["Block 9\n0x60c93a\n0x60c93a"]
    BB10["Block 10\n0x60c93e\n0x60c956"]
    BB11["Block 11\n0x60c958\n0x60c970"]
    BB12["Block 12\n0x60c972\n0x60c972"]
    BB13["Block 13\n0x60c974\n0x60c97b"]
    BB14["Block 14\n0x60c97d\n0x60c99a"]
    BB15["Block 15\n0x60c99c\n0x60c9b8"]
    BB16["Block 16\n0x60c9be\n0x60c9da"]
    BB17["Block 17\n0x60cbe3\n0x60cc2b"]
    BB18["Block 18\n0x60c9e0\n0x60c9eb"]
    BB19["Block 19\n0x60c9ed\n0x60c9f1"]
    BB20["Block 20\n0x60c9f6\n0x60ca0e"]
    BB21["Block 21\n0x60ca10\n0x60ca27"]
    BB22["Block 22\n0x60ca2c\n0x60caac"]
    BB23["Block 23\n0x60cab8\n0x60cab8"]
    BB24["Block 24\n0x60caae\n0x60cab6"]
    BB25["Block 25\n0x60caba\n0x60cbe1"]
    BB26["Block 26\n0x60cc32\n0x60cc42"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c840 | 0x60c869 | 0 | 2 |
| 1 | 0x60c86b | 0x60c88f | 1 | 0 |
| 2 | 0x60c892 | 0x60c8a7 | 1 | 2 |
| 3 | 0x60c8ad | 0x60c8b4 | 1 | 2 |
| 4 | 0x60c8b6 | 0x60c8bd | 1 | 2 |
| 5 | 0x60c8bf | 0x60c8c6 | 1 | 2 |
| 6 | 0x60c8c8 | 0x60c8cf | 1 | 2 |
| 7 | 0x60c8d5 | 0x60c8f2 | 4 | 2 |
| 8 | 0x60c8f8 | 0x60c938 | 1 | 2 |
| 9 | 0x60c93a | 0x60c93a | 1 | 1 |
| 10 | 0x60c93e | 0x60c956 | 2 | 2 |
| 11 | 0x60c958 | 0x60c970 | 1 | 2 |
| 12 | 0x60c972 | 0x60c972 | 2 | 1 |
| 13 | 0x60c974 | 0x60c97b | 2 | 2 |
| 14 | 0x60c97d | 0x60c99a | 1 | 2 |
| 15 | 0x60c99c | 0x60c9b8 | 2 | 2 |
| 16 | 0x60c9be | 0x60c9da | 1 | 2 |
| 17 | 0x60cbe3 | 0x60cc2b | 2 | 1 |
| 18 | 0x60c9e0 | 0x60c9eb | 2 | 2 |
| 19 | 0x60c9ed | 0x60c9f1 | 1 | 1 |
| 20 | 0x60c9f6 | 0x60ca0e | 2 | 2 |
| 21 | 0x60ca10 | 0x60ca27 | 1 | 1 |
| 22 | 0x60ca2c | 0x60caac | 2 | 2 |
| 23 | 0x60cab8 | 0x60cab8 | 1 | 1 |
| 24 | 0x60caae | 0x60cab6 | 1 | 1 |
| 25 | 0x60caba | 0x60cbe1 | 2 | 1 |
| 26 | 0x60cc32 | 0x60cc42 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fVar6` | local | 2 |
| `iVar2` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar8` | local | 2 |
| `puStack_8` | local | 49 |
| `pvStack_c` | local | 50 |
| `uStack_4` | local | 43 |
| `uVar3` | local | 7 |
| `uVar4` | local | 8 |
| `uVar5` | local | 1 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| call_arg | callee: (ram, 0x4e3ed0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x559a50, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x609380, 8) |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5fb210, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x632e50, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5f8020, 8) |
| call_arg | callee: (ram, 0x5fc7e0, 8) |
| call_arg | callee: (ram, 0x5e8be0, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x608f70, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0060c840["FUN_0060c840"]
    FUN_0060d350_caller["FUN_0060d350"]
    FUN_0060d350_caller --> FUN_0060c840
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0060c840 -->|"call"| FUN_005effe0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0060c840 -->|"call"| FUN_00681740_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_0060c840 -->|"call"| FUN_005f6a10_callee
    FUN_004e3ed0_callee["FUN_004e3ed0"]
    FUN_0060c840 -->|"call"| FUN_004e3ed0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0060c840 -->|"call"| FUN_005effe0_callee
    FUN_00559a50_callee["FUN_00559a50"]
    FUN_0060c840 -->|"call"| FUN_00559a50_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0060c840 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0060c840 -->|"call"| FUN_00558e40_callee
    FUN_00609380_callee["FUN_00609380"]
    FUN_0060c840 -->|"call"| FUN_00609380_callee
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_0060c840 -->|"call"| FUN_005f6aa0_callee
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_0060c840 -->|"call"| FUN_005f6aa0_callee
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_0060c840 -->|"call"| FUN_005f6aa0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0060c840 -->|"call"| FUN_005f7e80_callee
    FUN_005fb210_callee["FUN_005fb210"]
    FUN_0060c840 -->|"call"| FUN_005fb210_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0060c840 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0060c840 -->|"call"| FUN_0056e210_callee
    FUN_00632e50_callee["FUN_00632e50"]
    FUN_0060c840 -->|"call"| FUN_00632e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d350` | `—` | `0x60d350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x60c87a` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x60c8a0` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x60c8eb` | No | No |  |
| `FUN_004e3ed0` | `—` | `0x4e3ed0` | `0x60c907` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x60c920` | No | No |  |
| `FUN_00559a50` | `—` | `0x559a50` | `0x60c925` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x60c943` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x60c95d` | No | No |  |
| `FUN_00609380` | `—` | `0x609380` | `0x60c974` | No | No |  |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x60c992` | No | No |  |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x60c9b1` | No | No |  |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x60c9d3` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x60c9e1` | No | No |  |
| `FUN_005fb210` | `—` | `0x5fb210` | `0x60c9f1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x60c9f8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x60ca11` | No | No |  |
| `FUN_00632e50` | `—` | `0x632e50` | `0x60ca27` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x60ca39` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x60ca56` | No | No |  |
| `FUN_005f8020` | `—` | `0x5f8020` | `0x60ca71` | No | No |  |
| `FUN_005fc7e0` | `—` | `0x5fc7e0` | `0x60ca8b` | No | No |  |
| `FUN_005e8be0` | `—` | `0x5e8be0` | `0x60ca92` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x60ca99` | No | No |  |
| `FUN_00608f70` | `—` | `0x608f70` | `0x60cab1` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x60cac5` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x60cae9` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x60cb09` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x60cb1a` | No | No |  |
| `thunk_FUN_0156cd40` | `—` | `0x4442d0` | `0x60cb59` | No | Yes | FUN_0156cd40 |
| `FUN_005839a0` | `—` | `0x5839a0` | `0x60cb61` | No | No |  |
| `FUN_00583cc0` | `—` | `0x583cc0` | `0x60cb6b` | No | No |  |
| `FUN_00583ab0` | `—` | `0x583ab0` | `0x60cb72` | No | No |  |
| `FUN_00583eb0` | `—` | `0x583eb0` | `0x60cb7a` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x60cbbd` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x60cbcb` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x60cbdc` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x60cbf7` | No | No |  |
| `FUN_006090e0` | `—` | `0x6090e0` | `0x60cc01` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x60cc1e` | No | No |  |
| `FUN_00609140` | `—` | `0x609140` | `0x60cc2b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d411` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d4d5` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0060c840 | — | READ | Yes | Yes |
