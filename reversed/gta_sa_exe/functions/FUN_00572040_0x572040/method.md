# Function: `FUN_00572040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572040` |
| **Signature** | `undefined FUN_00572040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x572040\n0x57205d"]
    BB1["Block 1\n0x57208e\n0x57208e"]
    BB2["Block 2\n0x57205f\n0x572069"]
    BB3["Block 3\n0x572094\n0x57209c"]
    BB4["Block 4\n0x57206b\n0x57208d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572040 | 0x57205d | 0 | 2 |
| 1 | 0x57208e | 0x57208e | 1 | 1 |
| 2 | 0x57205f | 0x572069 | 1 | 2 |
| 3 | 0x572094 | 0x57209c | 2 | 0 |
| 4 | 0x57206b | 0x57208d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588f50, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x588f50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00572040["FUN_00572040"]
    FUN_005720a0_caller["FUN_005720a0"]
    FUN_005720a0_caller --> FUN_00572040
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00572040 -->|"call"| FUN_006a0050_callee
    FUN_00588f50_callee["FUN_00588f50"]
    FUN_00572040 -->|"call"| FUN_00588f50_callee
    FUN_00588f50_callee["FUN_00588f50"]
    FUN_00572040 -->|"call"| FUN_00588f50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005720a0` | `—` | `0x5720a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57207f` | No | No |  |
| `FUN_00588f50` | `—` | `0x588f50` | `0x572085` | No | No |  |
| `FUN_00588f50` | `—` | `0x588f50` | `0x572096` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5720b9` | FUN_005720a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd74` | — | FUN_00572040 | — | READ | Yes | Yes |
