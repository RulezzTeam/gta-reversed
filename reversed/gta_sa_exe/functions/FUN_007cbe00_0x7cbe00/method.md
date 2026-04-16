# Function: `FUN_007cbe00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbe00` |
| **Signature** | `undefined FUN_007cbe00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbe00\n0x7cbe22"]
    BB1["Block 1\n0x7cbe28\n0x7cbe47"]
    BB2["Block 2\n0x7cbf14\n0x7cbf1c"]
    BB3["Block 3\n0x7cbe4d\n0x7cbf13"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbe00 | 0x7cbe22 | 0 | 2 |
| 1 | 0x7cbe28 | 0x7cbe47 | 1 | 2 |
| 2 | 0x7cbf14 | 0x7cbf1c | 2 | 0 |
| 3 | 0x7cbe4d | 0x7cbf13 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dest` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_1c` | local | 3 |
| `uStack_20` | local | 3 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_30` | local | 3 |
| `uStack_34` | local | 7 |
| `uStack_38` | local | 3 |
| `uStack_3c` | local | 3 |
| `uStack_40` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cce40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ae, 4) |
| global_write | addr: (unique, 0x100000b2, 4) |
| global_write | addr: (unique, 0x100000b6, 4) |
| global_write | addr: (unique, 0x100000ba, 4) |
| global_write | addr: (unique, 0x100000be, 4) |
| global_write | addr: (unique, 0x100000c2, 4) |
| global_write | addr: (unique, 0x100000c6, 4) |
| global_write | addr: (unique, 0x100000ca, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7cc810, 8) |
| call_arg | callee: (ram, 0x7cc810, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cbe00["FUN_007cbe00"]
    FUN_007cce40_callee["FUN_007cce40"]
    FUN_007cbe00 -->|"call"| FUN_007cce40_callee
    None_callee[""]
    FUN_007cbe00 --->|"indirect"| None_callee
    _strncpy_callee["_strncpy"]
    FUN_007cbe00 -->|"call"| _strncpy_callee
    FUN_007cc810_callee["FUN_007cc810"]
    FUN_007cbe00 -->|"call"| FUN_007cc810_callee
    FUN_007cc810_callee["FUN_007cc810"]
    FUN_007cbe00 -->|"call"| FUN_007cc810_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007cce40` | `—` | `0x7cce40` | `0x7cbe16` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cbe3a` | Yes | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x7cbe55` | No | No |  |
| `FUN_007cc810` | `—` | `0x7cc810` | `0x7cbef1` | No | No |  |
| `FUN_007cc810` | `—` | `0x7cc810` | `0x7cbf03` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cbcd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ded84` | — | FUN_007cbe00 | — | READ | Yes | Yes |
