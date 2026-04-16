# Function: `FUN_007466d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7466d0` |
| **Signature** | `undefined FUN_007466d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7466d0\n0x74670b"]
    BB1["Block 1\n0x74670d\n0x746734"]
    BB2["Block 2\n0x746735\n0x746738"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7466d0 | 0x74670b | 0 | 2 |
| 1 | 0x74670d | 0x746734 | 1 | 1 |
| 2 | 0x746735 | 0x746738 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `tStack_10` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858304, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8582d8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007466d0["FUN_007466d0"]
    FUN_00747660_caller["FUN_00747660"]
    FUN_00747660_caller --> FUN_007466d0
    None_callee[""]
    FUN_007466d0 -->|"call"| None_callee
    None_callee[""]
    FUN_007466d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007466d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007466d0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747660` | `—` | `0x747660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858304` | `—` | `0x858304` | `0x7466e1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746703` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74671f` | Yes | No |  |
| `0x8582d8` | `—` | `0x8582d8` | `0x74672c` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c920e0` | `0xc920e0` | .data | 10 |
| `DAT_00c17054` | `0xc17054` | .data | 0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x747794` | FUN_00747660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748122` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | — | FUN_007466d0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 5 | 0 |
