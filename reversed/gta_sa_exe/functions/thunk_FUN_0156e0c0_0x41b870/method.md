# Function: `thunk_FUN_0156e0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b870` |
| **Signature** | `undefined thunk_FUN_0156e0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e0c0` @ `0x156e0c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41b870\n0x156e0ea"]
    BB1["Block 1\n0x156e0ec\n0x156e0ec"]
    BB2["Block 2\n0x156e0ef\n0x156e0f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b870 | 0x156e0ea | 0 | 2 |
| 1 | 0x156e0ec | 0x156e0ec | 1 | 1 |
| 2 | 0x156e0ef | 0x156e0f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e0c0["thunk_FUN_0156e0c0"]
    FUN_0066eb70_caller["FUN_0066eb70"]
    FUN_0066eb70_caller --> thunk_FUN_0156e0c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066eb70` | `—` | `0x66eb70` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744b8` | `0xb744b8` | .data | 1 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66ebb3` | FUN_0066eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e0c0` | FUN_0156e0c0 | thunk_FUN_0156e0c0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
