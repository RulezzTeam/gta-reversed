# Function: `FUN_005b2ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2ad0` |
| **Signature** | `undefined FUN_005b2ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2ad0\n0x5b2ad8"]
    BB1["Block 1\n0x5b2ade\n0x5b2b9e"]
    BB2["Block 2\n0x5b2ba1\n0x5b2baa"]
    BB3["Block 3\n0x5b2bbb\n0x5b2bc2"]
    BB4["Block 4\n0x5b2bd3\n0x5b2bda"]
    BB5["Block 5\n0x5b2bc4\n0x5b2bc5"]
    BB6["Block 6\n0x5b2bac\n0x5b2bad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2ad0 | 0x5b2ad8 | 0 | 2 |
| 1 | 0x5b2ade | 0x5b2b9e | 1 | 1 |
| 2 | 0x5b2ba1 | 0x5b2baa | 2 | 2 |
| 3 | 0x5b2bbb | 0x5b2bc2 | 1 | 2 |
| 4 | 0x5b2bd3 | 0x5b2bda | 1 | 0 |
| 5 | 0x5b2bc4 | 0x5b2bc5 | 1 | 0 |
| 6 | 0x5b2bac | 0x5b2bad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538910, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b2ad0["FUN_005b2ad0"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_005b2ad0
    FUN_00538910_callee["FUN_00538910"]
    FUN_005b2ad0 -->|"call"| FUN_00538910_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005b2ad0 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005b2ad0 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005b2ad0 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005b2ad0 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005b2ad0 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005b2ad0 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005b2ad0 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005b2ad0 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005b2ad0 -->|"call"| FUN_00538970_callee
    _fclose_callee["_fclose"]
    FUN_005b2ad0 -->|"call"| _fclose_callee
    _free_callee["_free"]
    FUN_005b2ad0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005b2ad0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005b2ad0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538910` | `—` | `0x538910` | `0x5b2ae4` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5b2af3` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5b2b0c` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5b2b19` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5b2b33` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5b2b44` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5b2b54` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5b2b6d` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5b2b7a` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5b2b93` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b2b99` | No | Yes | _fclose |
| `_free` | `—` | `0x8213ae` | `0x5b2bad` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x5b2bc5` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x5b2bda` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bca0` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc40a0` | — | FUN_005b2ad0 | — | READ | Yes | Yes |
