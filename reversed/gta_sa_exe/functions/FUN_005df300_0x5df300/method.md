# Function: `FUN_005df300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df300` |
| **Signature** | `undefined FUN_005df300(void)` |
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
    BB0["Block 0\n0x5df300\n0x5df319"]
    BB1["Block 1\n0x5df31b\n0x5df325"]
    BB2["Block 2\n0x5df32e\n0x5df332"]
    BB3["Block 3\n0x5df327\n0x5df32b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df300 | 0x5df319 | 0 | 2 |
| 1 | 0x5df31b | 0x5df325 | 1 | 2 |
| 2 | 0x5df32e | 0x5df332 | 2 | 0 |
| 3 | 0x5df327 | 0x5df32b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005df300["FUN_005df300"]
    FUN_0068bad0_caller["FUN_0068bad0"]
    FUN_0068bad0_caller --> FUN_005df300
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005df300 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068bad0` | `—` | `0x68bad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5df30b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68d7da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69080b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69081c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bb32` | FUN_0068bad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bba0` | FUN_0068bad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
