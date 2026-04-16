# Function: `FUN_00465a47`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465a47` |
| **Signature** | `undefined FUN_00465a47(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x465a47\n0x465a4c"]
    BB1["Block 1\n0x465a50\n0x465a5b"]
    BB2["Block 2\n0x465a5d\n0x465a6f"]
    BB3["Block 3\n0x465a71\n0x465a7e"]
    BB4["Block 4\n0x465a84\n0x465a89"]
    BB5["Block 5\n0x465a80\n0x465a82"]
    BB6["Block 6\n0x465a8c\n0x465a8f"]
    BB7["Block 7\n0x465a91\n0x465a97"]
    BB8["Block 8\n0x465a98\n0x465a98"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465a47 | 0x465a4c | 0 | 1 |
| 1 | 0x465a50 | 0x465a5b | 2 | 2 |
| 2 | 0x465a5d | 0x465a6f | 1 | 2 |
| 3 | 0x465a71 | 0x465a7e | 1 | 2 |
| 4 | 0x465a84 | 0x465a89 | 1 | 1 |
| 5 | 0x465a80 | 0x465a82 | 1 | 1 |
| 6 | 0x465a8c | 0x465a8f | 2 | 2 |
| 7 | 0x465a91 | 0x465a97 | 1 | 1 |
| 8 | 0x465a98 | 0x465a98 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00465a47["FUN_00465a47"]
    FUN_00401554_caller["FUN_00401554"]
    FUN_00401554_caller --> FUN_00465a47
    FUN_00727240_callee["FUN_00727240"]
    FUN_00465a47 -->|"call"| FUN_00727240_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00465a47 -->|"call"| FUN_00731850_callee
    FUN_00731e90_callee["FUN_00731e90"]
    FUN_00465a47 -->|"call"| FUN_00731e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401554` | `—` | `0x401554` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727240` | `—` | `0x727240` | `0x465a52` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x465a62` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x465a92` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 22 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401559` | FUN_00401554 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
