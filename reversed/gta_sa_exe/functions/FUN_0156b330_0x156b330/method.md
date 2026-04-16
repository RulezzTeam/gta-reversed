# Function: `FUN_0156b330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156b330` |
| **Signature** | `undefined FUN_0156b330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x156b330\n0x156b33f"]
    BB1["Block 1\n0x156b33f\n0x156b33f"]
    BB2["Block 2\n0x156b344\n0x156b34e"]
    BB3["Block 3\n0x156b350\n0x156b350"]
    BB4["Block 4\n0x156b35c\n0x156b35c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156b330 | 0x156b33f | 0 | 1 |
| 1 | 0x156b33f | 0x156b33f | 3 | 2 |
| 2 | 0x156b344 | 0x156b34e | 1 | 2 |
| 3 | 0x156b350 | 0x156b350 | 1 | 1 |
| 4 | 0x156b35c | 0x156b35c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49cde0` | thunk_FUN_0156b330 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa9ad70` | — | FUN_0156b330 | — | READ | Yes | Yes |
