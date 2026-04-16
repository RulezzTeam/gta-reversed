# Function: `FUN_006d1aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1aa0` |
| **Signature** | `undefined FUN_006d1aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1aa0\n0x6d1ab4"]
    BB1["Block 1\n0x6d1aba\n0x6d1ac4"]
    BB2["Block 2\n0x6d1ac6\n0x6d1aca"]
    BB3["Block 3\n0x6d1acc\n0x6d1acc"]
    BB4["Block 4\n0x6d1ace\n0x6d1ada"]
    BB5["Block 5\n0x6d1adc\n0x6d1ade"]
    BB6["Block 6\n0x6d1ae0\n0x6d1ae2"]
    BB7["Block 7\n0x6d1ae4\n0x6d1af7"]
    BB8["Block 8\n0x6d1afa\n0x6d1b29"]
    BB9["Block 9\n0x6d1b2f\n0x6d1b32"]
    BB10["Block 10\n0x6d1b38\n0x6d1b3b"]
    BB11["Block 11\n0x6d1b41\n0x6d1b44"]
    BB12["Block 12\n0x6d1b46\n0x6d1b49"]
    BB13["Block 13\n0x6d1b4b\n0x6d1b4e"]
    BB14["Block 14\n0x6d1b50\n0x6d1b53"]
    BB15["Block 15\n0x6d1b55\n0x6d1b58"]
    BB16["Block 16\n0x6d1b5a\n0x6d1b62"]
    BB17["Block 17\n0x6d1b64\n0x6d1b6a"]
    BB18["Block 18\n0x6d1b6c\n0x6d1b85"]
    BB19["Block 19\n0x6d1b88\n0x6d1b8a"]
    BB20["Block 20\n0x6d1b8c\n0x6d1b8c"]
    BB21["Block 21\n0x6d1b92\n0x6d1b96"]
    BB22["Block 22\n0x6d1b98\n0x6d1b9a"]
    BB23["Block 23\n0x6d1b9c\n0x6d1b9e"]
    BB24["Block 24\n0x6d1ba0\n0x6d1ba6"]
    BB25["Block 25\n0x6d1ba8\n0x6d1bbd"]
    BB26["Block 26\n0x6d1bbf\n0x6d1bc3"]
    BB27["Block 27\n0x6d1bc8\n0x6d1bcb"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB27
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1aa0 | 0x6d1ab4 | 0 | 2 |
| 1 | 0x6d1aba | 0x6d1ac4 | 1 | 2 |
| 2 | 0x6d1ac6 | 0x6d1aca | 1 | 2 |
| 3 | 0x6d1acc | 0x6d1acc | 2 | 1 |
| 4 | 0x6d1ace | 0x6d1ada | 2 | 2 |
| 5 | 0x6d1adc | 0x6d1ade | 1 | 2 |
| 6 | 0x6d1ae0 | 0x6d1ae2 | 2 | 2 |
| 7 | 0x6d1ae4 | 0x6d1af7 | 1 | 0 |
| 8 | 0x6d1afa | 0x6d1b29 | 2 | 2 |
| 9 | 0x6d1b2f | 0x6d1b32 | 1 | 2 |
| 10 | 0x6d1b38 | 0x6d1b3b | 1 | 2 |
| 11 | 0x6d1b41 | 0x6d1b44 | 1 | 2 |
| 12 | 0x6d1b46 | 0x6d1b49 | 1 | 2 |
| 13 | 0x6d1b4b | 0x6d1b4e | 2 | 2 |
| 14 | 0x6d1b50 | 0x6d1b53 | 1 | 2 |
| 15 | 0x6d1b55 | 0x6d1b58 | 1 | 2 |
| 16 | 0x6d1b5a | 0x6d1b62 | 3 | 2 |
| 17 | 0x6d1b64 | 0x6d1b6a | 1 | 2 |
| 18 | 0x6d1b6c | 0x6d1b85 | 1 | 0 |
| 19 | 0x6d1b88 | 0x6d1b8a | 2 | 2 |
| 20 | 0x6d1b8c | 0x6d1b8c | 1 | 1 |
| 21 | 0x6d1b92 | 0x6d1b96 | 2 | 2 |
| 22 | 0x6d1b98 | 0x6d1b9a | 1 | 2 |
| 23 | 0x6d1b9c | 0x6d1b9e | 1 | 2 |
| 24 | 0x6d1ba0 | 0x6d1ba6 | 1 | 2 |
| 25 | 0x6d1ba8 | 0x6d1bbd | 1 | 1 |
| 26 | 0x6d1bbf | 0x6d1bc3 | 5 | 2 |
| 27 | 0x6d1bc8 | 0x6d1bcb | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iVar2` | local | 2 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `piVar5` | local | 3 |
| `sVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x613a00, 8) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1aa0["FUN_006d1aa0"]
    FUN_01568c10_caller["FUN_01568c10"]
    FUN_01568c10_caller --> FUN_006d1aa0
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_006d1aa0
    FUN_004217c0_caller["FUN_004217c0"]
    FUN_004217c0_caller --> FUN_006d1aa0
    FUN_01563ce0_caller["FUN_01563ce0"]
    FUN_01563ce0_caller --> FUN_006d1aa0
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_006d1aa0 -->|"call"| FUN_006d1610_callee
    FUN_00613a00_callee["FUN_00613a00"]
    FUN_006d1aa0 -->|"call"| FUN_00613a00_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_006d1aa0 -->|"call"| FUN_006d1610_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_006d1aa0 -->|"call"| FUN_00610f20_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_006d1aa0 -->|"call"| FUN_006d1610_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_006d1aa0 -->|"call"| FUN_00610f20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01568c10` | `—` | `0x1568c10` |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_004217c0` | `—` | `0x4217c0` |
| `FUN_01563ce0` | `—` | `0x1563ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x6d1aed` | No | No |  |
| `FUN_00613a00` | `—` | `0x613a00` | `0x6d1b0e` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x6d1b6f` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x6d1b75` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x6d1bab` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x6d1bb1` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4218b0` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c107` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c262` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c291` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c2a0` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c2af` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563d18` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568c48` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
