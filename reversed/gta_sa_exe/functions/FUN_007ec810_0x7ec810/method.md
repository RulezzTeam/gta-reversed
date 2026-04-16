# Function: `FUN_007ec810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ec810` |
| **Signature** | `undefined FUN_007ec810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec810\n0x7ec81d"]
    BB1["Block 1\n0x7ec81f\n0x7ec826"]
    BB2["Block 2\n0x7ec827\n0x7ec846"]
    BB3["Block 3\n0x7ec996\n0x7ec996"]
    BB4["Block 4\n0x7ec97d\n0x7ec984"]
    BB5["Block 5\n0x7ec989\n0x7ec989"]
    BB6["Block 6\n0x7ec989\n0x7ec989"]
    BB7["Block 7\n0x7ec98b\n0x7ec995"]
    BB8["Block 8\n0x7ec91f\n0x7ec920"]
    BB9["Block 9\n0x7ec960\n0x7ec97c"]
    BB10["Block 10\n0x7ec922\n0x7ec923"]
    BB11["Block 11\n0x7ec94c\n0x7ec95f"]
    BB12["Block 12\n0x7ec925\n0x7ec926"]
    BB13["Block 13\n0x7ec92c\n0x7ec94b"]
    BB14["Block 14\n0x7ec928\n0x7ec92a"]
    BB15["Block 15\n0x7ec998\n0x7ec9be"]
    BB16["Block 16\n0x7ec877\n0x7ec87c"]
    BB17["Block 17\n0x7ec8f8\n0x7ec904"]
    BB18["Block 18\n0x7ec87e\n0x7ec87f"]
    BB19["Block 19\n0x7ec8e5\n0x7ec8f6"]
    BB20["Block 20\n0x7ec881\n0x7ec882"]
    BB21["Block 21\n0x7ec884\n0x7ec8a1"]
    BB22["Block 22\n0x7ec8d1\n0x7ec8e3"]
    BB23["Block 23\n0x7ec90a\n0x7ec90f"]
    BB24["Block 24\n0x7ec911\n0x7ec91e"]
    BB25["Block 25\n0x7ec8a4\n0x7ec8d0"]
    BB26["Block 26\n0x7ec84d\n0x7ec863"]
    BB27["Block 27\n0x7ec869\n0x7ec876"]
    BB28["Block 28\n0x7ec9b6\n0x7ec9be"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB26
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ec810 | 0x7ec81d | 0 | 2 |
| 1 | 0x7ec81f | 0x7ec826 | 1 | 0 |
| 2 | 0x7ec827 | 0x7ec846 | 1 | 5 |
| 3 | 0x7ec996 | 0x7ec996 | 1 | 1 |
| 4 | 0x7ec97d | 0x7ec984 | 1 | 1 |
| 5 | 0x7ec989 | 0x7ec989 | 2 | 2 |
| 6 | 0x7ec989 | 0x7ec989 | 1 | 1 |
| 7 | 0x7ec98b | 0x7ec995 | 1 | 0 |
| 8 | 0x7ec91f | 0x7ec920 | 1 | 2 |
| 9 | 0x7ec960 | 0x7ec97c | 1 | 0 |
| 10 | 0x7ec922 | 0x7ec923 | 1 | 2 |
| 11 | 0x7ec94c | 0x7ec95f | 1 | 0 |
| 12 | 0x7ec925 | 0x7ec926 | 1 | 2 |
| 13 | 0x7ec92c | 0x7ec94b | 1 | 0 |
| 14 | 0x7ec928 | 0x7ec92a | 1 | 1 |
| 15 | 0x7ec998 | 0x7ec9be | 2 | 0 |
| 16 | 0x7ec877 | 0x7ec87c | 1 | 2 |
| 17 | 0x7ec8f8 | 0x7ec904 | 1 | 1 |
| 18 | 0x7ec87e | 0x7ec87f | 1 | 2 |
| 19 | 0x7ec8e5 | 0x7ec8f6 | 1 | 1 |
| 20 | 0x7ec881 | 0x7ec882 | 1 | 2 |
| 21 | 0x7ec884 | 0x7ec8a1 | 1 | 1 |
| 22 | 0x7ec8d1 | 0x7ec8e3 | 1 | 1 |
| 23 | 0x7ec90a | 0x7ec90f | 3 | 2 |
| 24 | 0x7ec911 | 0x7ec91e | 1 | 0 |
| 25 | 0x7ec8a4 | 0x7ec8d0 | 2 | 0 |
| 26 | 0x7ec84d | 0x7ec863 | 1 | 2 |
| 27 | 0x7ec869 | 0x7ec876 | 1 | 0 |
| 28 | 0x7ec9b6 | 0x7ec9be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 4 |
| `puVar2` | local | 3 |
| `uStack_10` | local | 11 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 10 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_5 | undefined4 * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007ec810["FUN_007ec810"]
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> FUN_007ec810
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_007ec810
    None_callee[""]
    FUN_007ec810 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ec810 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ec810 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ec810 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ec810 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007ec810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ec810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ec810 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ec810 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ec810 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408cb0` | `—` | `0x408cb0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ec857` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ec88e` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ec89c` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ec8b2` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ec8c0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ec8dd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ec8f0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ec904` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ec9a0` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ec9ae` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408d0b` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c6e8` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c7df` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
