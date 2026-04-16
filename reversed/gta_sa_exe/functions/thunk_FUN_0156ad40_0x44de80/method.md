# Function: `thunk_FUN_0156ad40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44de80` |
| **Signature** | `undefined thunk_FUN_0156ad40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ad40` @ `0x156ad40` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x44de80\n0x156ad6d"]
    BB1["Block 1\n0x156ad6d\n0x156ad6d"]
    BB2["Block 2\n0x156ad70\n0x156ad7d"]
    BB3["Block 3\n0x156ad7f\n0x156ad80"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44de80 | 0x156ad6d | 0 | 1 |
| 1 | 0x156ad6d | 0x156ad6d | 2 | 2 |
| 2 | 0x156ad70 | 0x156ad7d | 1 | 1 |
| 3 | 0x156ad7f | 0x156ad80 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ad40["thunk_FUN_0156ad40"]
    FUN_00595590_caller["FUN_00595590"]
    FUN_00595590_caller --> thunk_FUN_0156ad40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595590` | `—` | `0x595590` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5955bf` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ad40` | FUN_0156ad40 | thunk_FUN_0156ad40 | — | UNCONDITIONAL_JUMP | No | Yes |
