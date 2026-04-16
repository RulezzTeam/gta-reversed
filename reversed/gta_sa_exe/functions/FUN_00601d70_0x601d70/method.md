# Function: `FUN_00601d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601d70` |
| **Signature** | `undefined FUN_00601d70(void)` |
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
    BB0["Block 0\n0x601d70\n0x601d7d"]
    BB1["Block 1\n0x601d7f\n0x601d8a"]
    BB2["Block 2\n0x601d91\n0x601d97"]
    BB3["Block 3\n0x601d8c\n0x601d90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601d70 | 0x601d7d | 0 | 2 |
| 1 | 0x601d7f | 0x601d8a | 1 | 2 |
| 2 | 0x601d91 | 0x601d97 | 2 | 0 |
| 3 | 0x601d8c | 0x601d90 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601d70["FUN_00601d70"]
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_00601d70
    FUN_00603720_caller["FUN_00603720"]
    FUN_00603720_caller --> FUN_00601d70
    FUN_004c2610_caller["FUN_004c2610"]
    FUN_004c2610_caller --> FUN_00601d70
    FUN_00606580_caller["FUN_00606580"]
    FUN_00606580_caller --> FUN_00601d70
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_00601d70
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00601d70 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00601d70 -->|"call"| FUN_0061a360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_00603720` | `—` | `0x603720` |
| `FUN_004c2610` | `—` | `0x4c2610` |
| `FUN_00606580` | `—` | `0x606580` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x601d74` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x601d80` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bde0c` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c274f` | FUN_004c2610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6039d4` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6065e6` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606832` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604ae1` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604b5c` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662aae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6851d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
