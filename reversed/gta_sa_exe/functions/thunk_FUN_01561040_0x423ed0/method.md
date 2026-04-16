# Function: `thunk_FUN_01561040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423ed0` |
| **Signature** | `undefined thunk_FUN_01561040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561040` @ `0x1561040` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x423ed0\n0x156104e"]
    BB1["Block 1\n0x1561050\n0x1561052"]
    BB2["Block 2\n0x1561054\n0x1561054"]
    BB3["Block 3\n0x156105a\n0x156105e"]
    BB4["Block 4\n0x1561060\n0x1561060"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423ed0 | 0x156104e | 0 | 1 |
| 1 | 0x1561050 | 0x1561052 | 2 | 2 |
| 2 | 0x1561054 | 0x1561054 | 1 | 1 |
| 3 | 0x156105a | 0x156105e | 2 | 2 |
| 4 | 0x1561060 | 0x1561060 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561040["thunk_FUN_01561040"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> thunk_FUN_01561040
    FUN_00486b00_caller["FUN_00486b00"]
    FUN_00486b00_caller --> thunk_FUN_01561040
    FUN_00566610_caller["FUN_00566610"]
    FUN_00566610_caller --> thunk_FUN_01561040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_00566610` | `—` | `0x566610` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x486d38` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565ce3` | FUN_01565ca0 | — | DATA | No | Yes |
| `0x56a38e` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5667aa` | FUN_00566610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4694e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561040` | FUN_01561040 | thunk_FUN_01561040 | — | UNCONDITIONAL_JUMP | No | Yes |
