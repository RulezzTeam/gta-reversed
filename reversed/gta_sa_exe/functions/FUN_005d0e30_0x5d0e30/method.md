# Function: `FUN_005d0e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0e30` |
| **Signature** | `undefined FUN_005d0e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0e30\n0x5d0e37"]
    BB1["Block 1\n0x5d0e4c\n0x5d0e60"]
    BB2["Block 2\n0x5d0e39\n0x5d0e3a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0e30 | 0x5d0e37 | 0 | 2 |
| 1 | 0x5d0e4c | 0x5d0e60 | 1 | 0 |
| 2 | 0x5d0e39 | 0x5d0e3a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0e30["FUN_005d0e30"]
    FUN_005d10b0_caller["FUN_005d10b0"]
    FUN_005d10b0_caller --> FUN_005d0e30
    _free_callee["_free"]
    FUN_005d0e30 -->|"call"| _free_callee
    _fclose_callee["_fclose"]
    FUN_005d0e30 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d10b0` | `—` | `0x5d10b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x5d0e3a` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d0e52` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1145` | FUN_005d10b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc16ee8` | — | FUN_005d0e30 | — | READ | Yes | Yes |
