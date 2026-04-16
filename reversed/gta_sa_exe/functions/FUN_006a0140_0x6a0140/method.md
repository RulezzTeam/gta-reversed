# Function: `FUN_006a0140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0140` |
| **Signature** | `undefined FUN_006a0140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0140\n0x6a014b"]
    BB1["Block 1\n0x6a0159\n0x6a0161"]
    BB2["Block 2\n0x6a016f\n0x6a0177"]
    BB3["Block 3\n0x6a0185\n0x6a018c"]
    BB4["Block 4\n0x6a0199\n0x6a019e"]
    BB5["Block 5\n0x6a018e\n0x6a018f"]
    BB6["Block 6\n0x6a0179\n0x6a017a"]
    BB7["Block 7\n0x6a0163\n0x6a0164"]
    BB8["Block 8\n0x6a014d\n0x6a014e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0140 | 0x6a014b | 0 | 2 |
| 1 | 0x6a0159 | 0x6a0161 | 1 | 2 |
| 2 | 0x6a016f | 0x6a0177 | 1 | 2 |
| 3 | 0x6a0185 | 0x6a018c | 1 | 2 |
| 4 | 0x6a0199 | 0x6a019e | 1 | 0 |
| 5 | 0x6a018e | 0x6a018f | 1 | 0 |
| 6 | 0x6a0179 | 0x6a017a | 1 | 0 |
| 7 | 0x6a0163 | 0x6a0164 | 1 | 0 |
| 8 | 0x6a014d | 0x6a014e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a0140["FUN_006a0140"]
    _free_callee["_free"]
    FUN_006a0140 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_006a0140 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_006a0140 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_006a0140 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x6a014e` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x6a0164` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x6a017a` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x6a018f` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x856a05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
