# Function: `FUN_004d1190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1190` |
| **Signature** | `undefined FUN_004d1190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1190\n0x4d119b"]
    BB1["Block 1\n0x4d11a1\n0x4d11cf"]
    BB2["Block 2\n0x4d11d5\n0x4d11dc"]
    BB3["Block 3\n0x4d11e1\n0x4d11ec"]
    BB4["Block 4\n0x4d11ee\n0x4d11f0"]
    BB5["Block 5\n0x4d11f4\n0x4d123c"]
    BB6["Block 6\n0x4d123e\n0x4d1259"]
    BB7["Block 7\n0x4d125c\n0x4d1284"]
    BB8["Block 8\n0x4d128d\n0x4d1290"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1190 | 0x4d119b | 0 | 2 |
| 1 | 0x4d11a1 | 0x4d11cf | 1 | 2 |
| 2 | 0x4d11d5 | 0x4d11dc | 1 | 1 |
| 3 | 0x4d11e1 | 0x4d11ec | 2 | 2 |
| 4 | 0x4d11ee | 0x4d11f0 | 1 | 1 |
| 5 | 0x4d11f4 | 0x4d123c | 2 | 2 |
| 6 | 0x4d123e | 0x4d1259 | 1 | 1 |
| 7 | 0x4d125c | 0x4d1284 | 2 | 2 |
| 8 | 0x4d128d | 0x4d1290 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `iVar1` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d1190["FUN_004d1190"]
    FUN_004cf5f0_caller["FUN_004cf5f0"]
    FUN_004cf5f0_caller --> FUN_004d1190
    FUN_004cf4e0_caller["FUN_004cf4e0"]
    FUN_004cf4e0_caller --> FUN_004d1190
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cf5f0` | `—` | `0x4cf5f0` |
| `FUN_004cf4e0` | `—` | `0x4cf4e0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf4f5` | FUN_004cf4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf69b` | FUN_004cf5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
