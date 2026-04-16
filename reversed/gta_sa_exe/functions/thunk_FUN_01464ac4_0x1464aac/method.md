# Function: `thunk_FUN_01464ac4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1464aac` |
| **Signature** | `undefined thunk_FUN_01464ac4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01464ac4` @ `0x1464ac4` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1464aac\n0x1464acb"]
    BB1["Block 1\n0x1464acd\n0x1464af2"]
    BB2["Block 2\n0x1464af4\n0x1464b39"]
    BB3["Block 3\n0x1464b3f\n0x1464b46"]
    BB4["Block 4\n0x1464b68\n0x1464b6e"]
    BB5["Block 5\n0x1464b48\n0x1464b60"]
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
| 0 | 0x1464aac | 0x1464acb | 0 | 2 |
| 1 | 0x1464acd | 0x1464af2 | 1 | 2 |
| 2 | 0x1464af4 | 0x1464b39 | 1 | 1 |
| 3 | 0x1464b3f | 0x1464b46 | 3 | 2 |
| 4 | 0x1464b68 | 0x1464b6e | 1 | 0 |
| 5 | 0x1464b48 | 0x1464b60 | 1 | 0 |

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
| call_arg | callee: (ram, 0x427534, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01464ac4["thunk_FUN_01464ac4"]
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> thunk_FUN_01464ac4
    None_callee[""]
    thunk_FUN_01464ac4 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01464ac4 --->|"indirect"| None_callee
    FUN_01472c0c_callee["FUN_01472c0c"]
    thunk_FUN_01464ac4 -->|"call"| FUN_01472c0c_callee
    None_callee[""]
    thunk_FUN_01464ac4 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01463abc` | `—` | `0x1463abc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x1464aea` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x1464b16` | Yes | No |  |
| `FUN_01472c0c` | `—` | `0x1472c0c` | `0x1464b1d` | No | No |  |
| `(ram, 0x427534, 4)` | `—` | `(ram, 0x427534, 4)` | `0x1464b60` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1463c39` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1464ab3` | thunk_FUN_01464ac4 | thunk_FUN_01464ac4 | — | UNCONDITIONAL_JUMP | No | Yes |
