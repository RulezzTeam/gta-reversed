# Function: `thunk_FUN_01464b94`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1464b7c` |
| **Signature** | `undefined thunk_FUN_01464b94(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01464b94` @ `0x1464b94` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1464b7c\n0x1464b9b"]
    BB1["Block 1\n0x1464b9d\n0x1464bc2"]
    BB2["Block 2\n0x1464bc4\n0x1464c09"]
    BB3["Block 3\n0x1464c0f\n0x1464c16"]
    BB4["Block 4\n0x1464c38\n0x1464c3e"]
    BB5["Block 5\n0x1464c18\n0x1464c30"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1464b7c | 0x1464b9b | 0 | 2 |
| 1 | 0x1464b9d | 0x1464bc2 | 1 | 2 |
| 2 | 0x1464bc4 | 0x1464c09 | 1 | 1 |
| 3 | 0x1464c0f | 0x1464c16 | 3 | 2 |
| 4 | 0x1464c38 | 0x1464c3e | 1 | 0 |
| 5 | 0x1464c18 | 0x1464c30 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x718d2b75, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
| call_arg | callee: (ram, 0x1472c0c, 8) |
| call_arg | callee: (ram, 0x427538, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01464b94["thunk_FUN_01464b94"]
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> thunk_FUN_01464b94
    None_callee[""]
    thunk_FUN_01464b94 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01464b94 --->|"indirect"| None_callee
    FUN_01472c0c_callee["FUN_01472c0c"]
    thunk_FUN_01464b94 -->|"call"| FUN_01472c0c_callee
    None_callee[""]
    thunk_FUN_01464b94 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01463abc` | `—` | `0x1463abc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x1464bba` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x1464be6` | Yes | No |  |
| `FUN_01472c0c` | `—` | `0x1472c0c` | `0x1464bed` | No | No |  |
| `(ram, 0x427538, 4)` | `—` | `(ram, 0x427538, 4)` | `0x1464c30` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1463c45` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1464b83` | thunk_FUN_01464b94 | thunk_FUN_01464b94 | — | UNCONDITIONAL_JUMP | No | Yes |
