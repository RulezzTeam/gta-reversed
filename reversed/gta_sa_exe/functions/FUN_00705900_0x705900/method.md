# Function: `FUN_00705900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705900` |
| **Signature** | `undefined FUN_00705900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x705900\n0x70593f"]
    BB1["Block 1\n0x70594b\n0x705978"]
    BB2["Block 2\n0x70597a\n0x705981"]
    BB3["Block 3\n0x705986\n0x70598d"]
    BB4["Block 4\n0x705941\n0x705948"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705900 | 0x70593f | 0 | 2 |
| 1 | 0x70594b | 0x705978 | 1 | 2 |
| 2 | 0x70597a | 0x705981 | 1 | 1 |
| 3 | 0x705986 | 0x70598d | 2 | 0 |
| 4 | 0x705941 | 0x705948 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 4 |
| `uStack_18` | local | 4 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f1010, 8) |
| call_arg | callee: (ram, 0x7f1010, 8) |
| call_arg | callee: (ram, 0x705520, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00705900["FUN_00705900"]
    FUN_00707ca0_caller["FUN_00707ca0"]
    FUN_00707ca0_caller --> FUN_00705900
    FUN_007f1010_callee["FUN_007f1010"]
    FUN_00705900 -->|"call"| FUN_007f1010_callee
    FUN_007f1010_callee["FUN_007f1010"]
    FUN_00705900 -->|"call"| FUN_007f1010_callee
    FUN_00705520_callee["FUN_00705520"]
    FUN_00705900 -->|"call"| FUN_00705520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00707ca0` | `—` | `0x707ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1010` | `—` | `0x7f1010` | `0x705958` | No | No |  |
| `FUN_007f1010` | `—` | `0x7f1010` | `0x70596a` | No | No |  |
| `FUN_00705520` | `—` | `0x705520` | `0x705981` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x707e4f` | FUN_00707ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
