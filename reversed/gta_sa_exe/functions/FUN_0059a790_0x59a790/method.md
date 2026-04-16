# Function: `FUN_0059a790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59a790` |
| **Signature** | `undefined FUN_0059a790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x59a790\n0x59a7aa"]
    BB1["Block 1\n0x59a7ac\n0x59a7b5"]
    BB2["Block 2\n0x59a7b7\n0x59a82c"]
    BB3["Block 3\n0x59a831\n0x59a832"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59a790 | 0x59a7aa | 0 | 2 |
| 1 | 0x59a7ac | 0x59a7b5 | 1 | 2 |
| 2 | 0x59a7b7 | 0x59a82c | 2 | 1 |
| 3 | 0x59a831 | 0x59a832 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x59a030, 8) |
| call_arg | callee: (ram, 0x59a1b0, 8) |
| call_arg | callee: (ram, 0x59a590, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059a790["FUN_0059a790"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_0059a790
    FUN_00591700_callee["FUN_00591700"]
    FUN_0059a790 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_0059a790 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_0059a790 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_0059a790 -->|"call"| FUN_00591700_callee
    FUN_0059a030_callee["FUN_0059a030"]
    FUN_0059a790 -->|"call"| FUN_0059a030_callee
    FUN_0059a1b0_callee["FUN_0059a1b0"]
    FUN_0059a790 -->|"call"| FUN_0059a1b0_callee
    FUN_0059a590_callee["FUN_0059a590"]
    FUN_0059a790 -->|"call"| FUN_0059a590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591700` | `—` | `0x591700` | `0x59a7c5` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a7df` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a7f9` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a817` | No | No |  |
| `FUN_0059a030` | `—` | `0x59a030` | `0x59a81e` | No | No |  |
| `FUN_0059a1b0` | `—` | `0x59a1b0` | `0x59a825` | No | No |  |
| `FUN_0059a590` | `—` | `0x59a590` | `0x59a82c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593d00` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
