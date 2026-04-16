# Function: `FUN_00747660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747660` |
| **Signature** | `undefined FUN_00747660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x747660\n0x74769c"]
    BB1["Block 1\n0x7476a2\n0x7476bd"]
    BB2["Block 2\n0x7476c3\n0x7476d7"]
    BB3["Block 3\n0x7476dd\n0x7476f3"]
    BB4["Block 4\n0x7476f9\n0x74770f"]
    BB5["Block 5\n0x747715\n0x74772b"]
    BB6["Block 6\n0x747731\n0x747747"]
    BB7["Block 7\n0x747749\n0x74775f"]
    BB8["Block 8\n0x747761\n0x747773"]
    BB9["Block 9\n0x747775\n0x747792"]
    BB10["Block 10\n0x747794\n0x7477a6"]
    BB11["Block 11\n0x7477a8\n0x7477b0"]
    BB12["Block 12\n0x7477b6\n0x7477bc"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747660 | 0x74769c | 0 | 2 |
| 1 | 0x7476a2 | 0x7476bd | 1 | 2 |
| 2 | 0x7476c3 | 0x7476d7 | 1 | 2 |
| 3 | 0x7476dd | 0x7476f3 | 1 | 2 |
| 4 | 0x7476f9 | 0x74770f | 1 | 2 |
| 5 | 0x747715 | 0x74772b | 1 | 2 |
| 6 | 0x747731 | 0x747747 | 1 | 2 |
| 7 | 0x747749 | 0x74775f | 1 | 2 |
| 8 | 0x747761 | 0x747773 | 1 | 2 |
| 9 | 0x747775 | 0x747792 | 1 | 2 |
| 10 | 0x747794 | 0x7477a6 | 1 | 2 |
| 11 | 0x7477a8 | 0x7477b0 | 1 | 1 |
| 12 | 0x7477b6 | 0x7477bc | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `HVar1` | local | 2 |
| `iVar2` | local | 9 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | typedef LPCSTR CHAR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8582ac, 8) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| call_arg | callee: (ram, 0x858350, 8) |
| call_arg | callee: (ram, 0x85834c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7466d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8582d8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00747660["FUN_00747660"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00747660
    None_callee[""]
    FUN_00747660 -->|"call"| None_callee
    None_callee[""]
    FUN_00747660 -->|"call"| None_callee
    None_callee[""]
    FUN_00747660 -->|"call"| None_callee
    None_callee[""]
    FUN_00747660 -->|"call"| None_callee
    None_callee[""]
    FUN_00747660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00747660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00747660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00747660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00747660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00747660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00747660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00747660 --->|"indirect"| None_callee
    FUN_007466d0_callee["FUN_007466d0"]
    FUN_00747660 -->|"call"| FUN_007466d0_callee
    None_callee[""]
    FUN_00747660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00747660 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582ac` | `—` | `0x8582ac` | `0x74766e` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x74768c` | No | No |  |
| `0x858350` | `—` | `0x858350` | `0x747694` | No | No |  |
| `0x85834c` | `—` | `0x85834c` | `0x7476b5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7476d2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7476ef` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74770b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x747727` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x747743` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74775a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74776e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74778d` | Yes | No |  |
| `FUN_007466d0` | `—` | `0x7466d0` | `0x747794` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7477a1` | Yes | No |  |
| `0x8582d8` | `—` | `0x8582d8` | `0x7477b0` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `ppv_00c920d4` | `0xc920d4` | .data | 37 |
| `DAT_00c920e0` | `0xc920e0` | .data | 103 |
| `DAT_00c17054` | `0xc17054` | .data | 0 |
| `DAT_00c920dc` | `0xc920dc` | .data | 128 |
| `DAT_00c920d8` | `0xc920d8` | .data | 146 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748b00` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748bf9` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | — | FUN_00747660 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 13 | 0 |
