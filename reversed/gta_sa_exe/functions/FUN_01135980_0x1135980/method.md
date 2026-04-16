# Function: `FUN_01135980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135980` |
| **Signature** | `undefined FUN_01135980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1135980\n0x113598a"]
    BB1["Block 1\n0x1135991\n0x11359cb"]
    BB2["Block 2\n0x11359d6\n0x11359da"]
    BB3["Block 3\n0x11359cd\n0x1135a0f"]
    BB4["Block 4\n0x1135a11\n0x1135a14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135980 | 0x113598a | 0 | 2 |
| 1 | 0x1135991 | 0x11359cb | 1 | 1 |
| 2 | 0x11359d6 | 0x11359da | 2 | 2 |
| 3 | 0x11359cd | 0x1135a0f | 1 | 1 |
| 4 | 0x1135a11 | 0x1135a14 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135980["FUN_01135980"]
    FUN_0107d0b0_caller["FUN_0107d0b0"]
    FUN_0107d0b0_caller --> FUN_01135980
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107d0b0` | `—` | `0x107d0b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107d112` | FUN_0107d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
