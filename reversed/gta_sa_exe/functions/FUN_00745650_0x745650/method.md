# Function: `FUN_00745650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745650` |
| **Signature** | `undefined FUN_00745650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x745650\n0x745664"]
    BB1["Block 1\n0x745677\n0x745685"]
    BB2["Block 2\n0x74569f\n0x7456b1"]
    BB3["Block 3\n0x7456cb\n0x7456e2"]
    BB4["Block 4\n0x745701\n0x74570c"]
    BB5["Block 5\n0x745733\n0x74574d"]
    BB6["Block 6\n0x745765\n0x745772"]
    BB7["Block 7\n0x74574f\n0x745764"]
    BB8["Block 8\n0x74570e\n0x745732"]
    BB9["Block 9\n0x7456e4\n0x745700"]
    BB10["Block 10\n0x7456b3\n0x7456ca"]
    BB11["Block 11\n0x745687\n0x74569e"]
    BB12["Block 12\n0x745666\n0x745676"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745650 | 0x745664 | 0 | 2 |
| 1 | 0x745677 | 0x745685 | 1 | 2 |
| 2 | 0x74569f | 0x7456b1 | 1 | 2 |
| 3 | 0x7456cb | 0x7456e2 | 1 | 2 |
| 4 | 0x745701 | 0x74570c | 1 | 2 |
| 5 | 0x745733 | 0x74574d | 1 | 2 |
| 6 | 0x745765 | 0x745772 | 1 | 0 |
| 7 | 0x74574f | 0x745764 | 1 | 0 |
| 8 | 0x74570e | 0x745732 | 1 | 0 |
| 9 | 0x7456e4 | 0x745700 | 1 | 0 |
| 10 | 0x7456b3 | 0x7456ca | 1 | 0 |
| 11 | 0x745687 | 0x74569e | 1 | 0 |
| 12 | 0x745666 | 0x745676 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hLibModule` | local | 1 |
| `hLibModule_00` | local | 1 |
| `hLibModule_01` | local | 1 |
| `hModule` | local | 1 |
| `iVar2` | local | 1 |
| `pFVar1` | local | 1 |
| `piVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x858118, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858118, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858118, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858118, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858118, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858118, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858110, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00745650["FUN_00745650"]
    FUN_00747420_caller["FUN_00747420"]
    FUN_00747420_caller --> FUN_00745650
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
    None_callee[""]
    FUN_00745650 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747420` | `—` | `0x747420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858070` | `—` | `0x858070` | `0x74565e` | No | No |  |
| `0x858118` | `—` | `0x858118` | `0x74566b` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x74567d` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x745688` | No | No |  |
| `0x858118` | `—` | `0x858118` | `0x745693` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x7456ad` | Yes | No |  |
| `0x858110` | `—` | `0x858110` | `0x7456b4` | No | No |  |
| `0x858118` | `—` | `0x858118` | `0x7456bf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7456d4` | Yes | No |  |
| `0x858070` | `—` | `0x858070` | `0x7456dc` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x7456e5` | No | No |  |
| `0x858118` | `—` | `0x858118` | `0x7456f0` | No | No |  |
| `0x858070` | `—` | `0x858070` | `0x745706` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x745715` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x745718` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x74571b` | No | No |  |
| `0x858118` | `—` | `0x858118` | `0x745722` | No | No |  |
| `0x858070` | `—` | `0x858070` | `0x745738` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x745743` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x745746` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x745749` | No | No |  |
| `0x858118` | `—` | `0x858118` | `0x745754` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x745766` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74754a` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
