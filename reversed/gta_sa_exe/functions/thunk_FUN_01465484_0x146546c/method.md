# Function: `thunk_FUN_01465484`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146546c` |
| **Signature** | `undefined thunk_FUN_01465484(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01465484` @ `0x1465484` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x146546c\n0x146548b"]
    BB1["Block 1\n0x146548d\n0x14654b2"]
    BB2["Block 2\n0x14654b4\n0x14654f9"]
    BB3["Block 3\n0x14654ff\n0x1465506"]
    BB4["Block 4\n0x1465528\n0x146552e"]
    BB5["Block 5\n0x1465508\n0x1465520"]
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
| 0 | 0x146546c | 0x146548b | 0 | 2 |
| 1 | 0x146548d | 0x14654b2 | 1 | 2 |
| 2 | 0x14654b4 | 0x14654f9 | 1 | 1 |
| 3 | 0x14654ff | 0x1465506 | 3 | 2 |
| 4 | 0x1465528 | 0x146552e | 1 | 0 |
| 5 | 0x1465508 | 0x1465520 | 1 | 0 |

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
| call_arg | callee: (ram, 0x427600, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01465484["thunk_FUN_01465484"]
    FUN_014646ac_caller["FUN_014646ac"]
    FUN_014646ac_caller --> thunk_FUN_01465484
    None_callee[""]
    thunk_FUN_01465484 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01465484 --->|"indirect"| None_callee
    FUN_01472c0c_callee["FUN_01472c0c"]
    thunk_FUN_01465484 -->|"call"| FUN_01472c0c_callee
    None_callee[""]
    thunk_FUN_01465484 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014646ac` | `—` | `0x14646ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x14654aa` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14654d6` | Yes | No |  |
| `FUN_01472c0c` | `—` | `0x1472c0c` | `0x14654dd` | No | No |  |
| `(ram, 0x427600, 4)` | `—` | `(ram, 0x427600, 4)` | `0x1465520` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146482d` | FUN_014646ac | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1465473` | thunk_FUN_01465484 | thunk_FUN_01465484 | — | UNCONDITIONAL_JUMP | No | Yes |
