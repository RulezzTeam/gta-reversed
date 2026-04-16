# Function: `FUN_007468e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7468e0` |
| **Signature** | `undefined FUN_007468e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7468e0\n0x7468fd"]
    BB1["Block 1\n0x746938\n0x74693a"]
    BB2["Block 2\n0x7468ff\n0x746915"]
    BB3["Block 3\n0x746924\n0x746937"]
    BB4["Block 4\n0x746917\n0x746923"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7468e0 | 0x7468fd | 0 | 2 |
| 1 | 0x746938 | 0x74693a | 1 | 0 |
| 2 | 0x7468ff | 0x746915 | 1 | 2 |
| 3 | 0x746924 | 0x746937 | 1 | 0 |
| 4 | 0x746917 | 0x746923 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 1 |
| `hWnd` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85812c, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x8582b4, 8) |
| call_arg | callee: (ram, 0x8582b8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8582b8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007468e0["FUN_007468e0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_007468e0
    None_callee[""]
    FUN_007468e0 -->|"call"| None_callee
    None_callee[""]
    FUN_007468e0 -->|"call"| None_callee
    None_callee[""]
    FUN_007468e0 -->|"call"| None_callee
    None_callee[""]
    FUN_007468e0 -->|"call"| None_callee
    None_callee[""]
    FUN_007468e0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85812c` | `—` | `0x85812c` | `0x7468ec` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x7468f2` | No | No |  |
| `0x8582b4` | `—` | `0x8582b4` | `0x74690d` | No | No |  |
| `0x8582b8` | `—` | `0x8582b8` | `0x746918` | No | No |  |
| `0x8582b8` | `—` | `0x8582b8` | `0x74692c` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 25 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74872d` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d6224` | — | FUN_007468e0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
