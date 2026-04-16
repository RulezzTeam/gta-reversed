# Function: `FUN_005f2f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2f00` |
| **Signature** | `undefined FUN_005f2f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2f00\n0x5f2f2f"]
    BB1["Block 1\n0x5f2f31\n0x5f2f3f"]
    BB2["Block 2\n0x5f2f44\n0x5f2f64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2f00 | 0x5f2f2f | 0 | 2 |
| 1 | 0x5f2f31 | 0x5f2f3f | 1 | 1 |
| 2 | 0x5f2f44 | 0x5f2f64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x417730, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f2f00["FUN_005f2f00"]
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_005f2f00
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_005f2f00 -->|"call"| thunk_FUN_015611b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005f2f00 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005f2f00 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_01564c40_callee["thunk_FUN_01564c40"]
    FUN_005f2f00 -->|"call"| thunk_FUN_01564c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606890` | `—` | `0x606890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x5f2f13` | No | Yes | FUN_015611b0 |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5f2f33` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5f2f3f` | No | No |  |
| `thunk_FUN_01564c40` | `—` | `0x417730` | `0x5f2f52` | No | Yes | FUN_01564c40 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x606b17` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
