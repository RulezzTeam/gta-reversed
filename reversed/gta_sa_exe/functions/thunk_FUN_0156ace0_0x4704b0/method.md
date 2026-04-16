# Function: `thunk_FUN_0156ace0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4704b0` |
| **Signature** | `undefined thunk_FUN_0156ace0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ace0` @ `0x156ace0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4704b0\n0x156acf1"]
    BB1["Block 1\n0x156acf4\n0x156acf7"]
    BB2["Block 2\n0x156acf9\n0x156ad00"]
    BB3["Block 3\n0x156ad02\n0x156ad05"]
    BB4["Block 4\n0x156ad31\n0x156ad35"]
    BB5["Block 5\n0x156ad07\n0x156ad0b"]
    BB6["Block 6\n0x156ad0d\n0x156ad0d"]
    BB7["Block 7\n0x156ad0f\n0x156ad16"]
    BB8["Block 8\n0x156ad18\n0x156ad1b"]
    BB9["Block 9\n0x156ad1d\n0x156ad2e"]
    BB10["Block 10\n0x156ad31\n0x156ad35"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4704b0 | 0x156acf1 | 0 | 1 |
| 1 | 0x156acf4 | 0x156acf7 | 2 | 2 |
| 2 | 0x156acf9 | 0x156ad00 | 1 | 2 |
| 3 | 0x156ad02 | 0x156ad05 | 1 | 2 |
| 4 | 0x156ad31 | 0x156ad35 | 1 | 0 |
| 5 | 0x156ad07 | 0x156ad0b | 3 | 2 |
| 6 | 0x156ad0d | 0x156ad0d | 1 | 1 |
| 7 | 0x156ad0f | 0x156ad16 | 2 | 2 |
| 8 | 0x156ad18 | 0x156ad1b | 1 | 2 |
| 9 | 0x156ad1d | 0x156ad2e | 1 | 1 |
| 10 | 0x156ad31 | 0x156ad35 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x1000005a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ace0["thunk_FUN_0156ace0"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_0156ace0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c385` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ee12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47efc3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ace0` | FUN_0156ace0 | thunk_FUN_0156ace0 | — | UNCONDITIONAL_JUMP | No | Yes |
