# Function: `FUN_0071ada0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71ada0` |
| **Signature** | `undefined FUN_0071ada0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71ada0\n0x71ada7"]
    BB1["Block 1\n0x71ada9\n0x71adf0"]
    BB2["Block 2\n0x71adf2\n0x71ae07"]
    BB3["Block 3\n0x71ae0c\n0x71ae16"]
    BB4["Block 4\n0x71ae20\n0x71ae20"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71ada0 | 0x71ada7 | 0 | 2 |
| 1 | 0x71ada9 | 0x71adf0 | 1 | 2 |
| 2 | 0x71adf2 | 0x71ae07 | 1 | 1 |
| 3 | 0x71ae0c | 0x71ae16 | 2 | 1 |
| 4 | 0x71ae20 | 0x71ae20 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071ada0["FUN_0071ada0"]
    FUN_0071ce20_caller["FUN_0071ce20"]
    FUN_0071ce20_caller --> FUN_0071ada0
    FUN_0071b100_caller["FUN_0071b100"]
    FUN_0071b100_caller --> FUN_0071ada0
    None_callee[""]
    FUN_0071ada0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ada0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ada0 --->|"indirect"| None_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_0071ada0 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_0071ada0 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_0071ada0 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071ce20` | `—` | `0x71ce20` |
| `FUN_0071b100` | `—` | `0x71b100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71adb2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71adbf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71add3` | Yes | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x71ade6` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x71adff` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x71ae07` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c403f4` | `0xc403f4` | .data | 18 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71cef9` | FUN_0071ce20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b1e8` | FUN_0071b100 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc71b28` | — | FUN_0071ada0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
