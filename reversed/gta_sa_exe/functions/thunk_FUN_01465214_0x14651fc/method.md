# Function: `thunk_FUN_01465214`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14651fc` |
| **Signature** | `undefined thunk_FUN_01465214(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01465214` @ `0x1465214` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14651fc\n0x146521b"]
    BB1["Block 1\n0x146521d\n0x1465242"]
    BB2["Block 2\n0x1465244\n0x1465289"]
    BB3["Block 3\n0x146528f\n0x1465296"]
    BB4["Block 4\n0x14652b8\n0x14652be"]
    BB5["Block 5\n0x1465298\n0x14652b0"]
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
| 0 | 0x14651fc | 0x146521b | 0 | 2 |
| 1 | 0x146521d | 0x1465242 | 1 | 2 |
| 2 | 0x1465244 | 0x1465289 | 1 | 1 |
| 3 | 0x146528f | 0x1465296 | 3 | 2 |
| 4 | 0x14652b8 | 0x14652be | 1 | 0 |
| 5 | 0x1465298 | 0x14652b0 | 1 | 0 |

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
| call_arg | callee: (ram, 0x4275f4, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01465214["thunk_FUN_01465214"]
    FUN_014646ac_caller["FUN_014646ac"]
    FUN_014646ac_caller --> thunk_FUN_01465214
    None_callee[""]
    thunk_FUN_01465214 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01465214 --->|"indirect"| None_callee
    FUN_01472c0c_callee["FUN_01472c0c"]
    thunk_FUN_01465214 -->|"call"| FUN_01472c0c_callee
    None_callee[""]
    thunk_FUN_01465214 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014646ac` | `—` | `0x14646ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x146523a` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x1465266` | Yes | No |  |
| `FUN_01472c0c` | `—` | `0x1472c0c` | `0x146526d` | No | No |  |
| `(ram, 0x4275f4, 4)` | `—` | `(ram, 0x4275f4, 4)` | `0x14652b0` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1464751` | FUN_014646ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14647a0` | FUN_014646ac | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1465203` | thunk_FUN_01465214 | thunk_FUN_01465214 | — | UNCONDITIONAL_JUMP | No | Yes |
