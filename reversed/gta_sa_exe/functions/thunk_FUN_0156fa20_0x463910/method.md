# Function: `thunk_FUN_0156fa20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463910` |
| **Signature** | `undefined thunk_FUN_0156fa20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156fa20` @ `0x156fa20` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x463910\n0x156fa29"]
    BB1["Block 1\n0x156fa2c\n0x156fa2e"]
    BB2["Block 2\n0x156fa30\n0x156fa36"]
    BB3["Block 3\n0x156fa3d\n0x156fa41"]
    BB4["Block 4\n0x156fa43\n0x156fa43"]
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
| 0 | 0x463910 | 0x156fa29 | 0 | 1 |
| 1 | 0x156fa2c | 0x156fa2e | 2 | 2 |
| 2 | 0x156fa30 | 0x156fa36 | 1 | 1 |
| 3 | 0x156fa3d | 0x156fa41 | 2 | 2 |
| 4 | 0x156fa43 | 0x156fa43 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d292` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156fa20` | FUN_0156fa20 | thunk_FUN_0156fa20 | — | UNCONDITIONAL_JUMP | No | Yes |
