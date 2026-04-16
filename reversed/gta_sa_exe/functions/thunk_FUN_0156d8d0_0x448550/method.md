# Function: `thunk_FUN_0156d8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448550` |
| **Signature** | `undefined thunk_FUN_0156d8d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d8d0` @ `0x156d8d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x448550\n0x156d8dc"]
    BB1["Block 1\n0x156d8e1\n0x156d8e5"]
    BB2["Block 2\n0x156d8e7\n0x156d8f1"]
    BB3["Block 3\n0x156d8f3\n0x156d90b"]
    BB4["Block 4\n0x156d910\n0x156d914"]
    BB5["Block 5\n0x156d916\n0x156d91d"]
    BB6["Block 6\n0x156d91f\n0x156d923"]
    BB7["Block 7\n0x156d933\n0x156d935"]
    BB8["Block 8\n0x156d925\n0x156d92c"]
    BB9["Block 9\n0x156d92e\n0x156d930"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448550 | 0x156d8dc | 0 | 1 |
| 1 | 0x156d8e1 | 0x156d8e5 | 2 | 2 |
| 2 | 0x156d8e7 | 0x156d8f1 | 1 | 2 |
| 3 | 0x156d8f3 | 0x156d90b | 1 | 1 |
| 4 | 0x156d910 | 0x156d914 | 3 | 2 |
| 5 | 0x156d916 | 0x156d91d | 1 | 1 |
| 6 | 0x156d91f | 0x156d923 | 2 | 2 |
| 7 | 0x156d933 | 0x156d935 | 1 | 0 |
| 8 | 0x156d925 | 0x156d92c | 1 | 2 |
| 9 | 0x156d92e | 0x156d930 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `psVar3` | local | 3 |
| `psVar4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x447e40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d8d0["thunk_FUN_0156d8d0"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_0156d8d0
    FUN_00447e40_callee["FUN_00447e40"]
    thunk_FUN_0156d8d0 -->|"call"| FUN_00447e40_callee
    FUN_00563220_callee["FUN_00563220"]
    thunk_FUN_0156d8d0 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00447e40` | `—` | `0x447e40` | `0x156d8ea` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x156d903` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c1e1` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d8d0` | FUN_0156d8d0 | thunk_FUN_0156d8d0 | — | UNCONDITIONAL_JUMP | No | Yes |
