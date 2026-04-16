# Function: `FUN_00835b46`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835b46` |
| **Signature** | `undefined FUN_00835b46(void)` |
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
    BB0["Block 0\n0x835b46\n0x835b4b"]
    BB1["Block 1\n0x835b4d\n0x835b51"]
    BB2["Block 2\n0x835b56\n0x835b5f"]
    BB3["Block 3\n0x835b66\n0x835b66"]
    BB4["Block 4\n0x835b61\n0x835b64"]
    BB5["Block 5\n0x835b69\n0x835b6e"]
    BB6["Block 6\n0x835b70\n0x835b73"]
    BB7["Block 7\n0x835b74\n0x835b80"]
    BB8["Block 8\n0x835b82\n0x835b83"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835b46 | 0x835b4b | 0 | 2 |
| 1 | 0x835b4d | 0x835b51 | 1 | 1 |
| 2 | 0x835b56 | 0x835b5f | 3 | 2 |
| 3 | 0x835b66 | 0x835b66 | 1 | 1 |
| 4 | 0x835b61 | 0x835b64 | 1 | 1 |
| 5 | 0x835b69 | 0x835b6e | 2 | 2 |
| 6 | 0x835b70 | 0x835b73 | 1 | 1 |
| 7 | 0x835b74 | 0x835b80 | 2 | 2 |
| 8 | 0x835b82 | 0x835b83 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 5 |
| `in_EAX` | local | 4 |
| `in_ECX` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 4 |
| `pcVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00835b46["FUN_00835b46"]
    __itoa_caller["__itoa"]
    __itoa_caller --> FUN_00835b46
    __ltoa_caller["__ltoa"]
    __ltoa_caller --> FUN_00835b46
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__itoa` | `—` | `0x835b84` |
| `__ltoa` | `—` | `0x835bae` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x835ba2` | __itoa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835bc9` | __ltoa | — | UNCONDITIONAL_CALL | Yes | Yes |
