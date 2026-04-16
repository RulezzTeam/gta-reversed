# Function: `FUN_004439de`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4439de` |
| **Signature** | `undefined FUN_004439de(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4439de\n0x4439eb"]
    BB1["Block 1\n0x4439ed\n0x4439f5"]
    BB2["Block 2\n0x443a00\n0x443a0e"]
    BB3["Block 3\n0x443a1c\n0x443a1f"]
    BB4["Block 4\n0x443a10\n0x443a16"]
    BB5["Block 5\n0x443a18\n0x443a1b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4439de | 0x4439eb | 0 | 2 |
| 1 | 0x4439ed | 0x4439f5 | 1 | 1 |
| 2 | 0x443a00 | 0x443a0e | 2 | 2 |
| 3 | 0x443a1c | 0x443a1f | 1 | 0 |
| 4 | 0x443a10 | 0x443a16 | 1 | 2 |
| 5 | 0x443a18 | 0x443a1b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_EAX` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004439de["FUN_004439de"]
    FUN_0040a12f_caller["FUN_0040a12f"]
    FUN_0040a12f_caller --> FUN_004439de
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a12f` | `—` | `0x40a12f` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a136` | FUN_0040a12f | — | UNCONDITIONAL_CALL | Yes | Yes |
