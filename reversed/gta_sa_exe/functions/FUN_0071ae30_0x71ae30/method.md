# Function: `FUN_0071ae30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71ae30` |
| **Signature** | `undefined FUN_0071ae30(void)` |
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
    BB0["Block 0\n0x71ae30\n0x71ae3a"]
    BB1["Block 1\n0x71ae40\n0x71ae8c"]
    BB2["Block 2\n0x71ae8e\n0x71aea8"]
    BB3["Block 3\n0x71aead\n0x71aeb7"]
    BB4["Block 4\n0x71aec1\n0x71aec1"]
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
| 0 | 0x71ae30 | 0x71ae3a | 0 | 2 |
| 1 | 0x71ae40 | 0x71ae8c | 1 | 2 |
| 2 | 0x71ae8e | 0x71aea8 | 1 | 1 |
| 3 | 0x71aead | 0x71aeb7 | 2 | 1 |
| 4 | 0x71aec1 | 0x71aec1 | 2 | 0 |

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
    FUN_0071ae30["FUN_0071ae30"]
    FUN_0071ce20_caller["FUN_0071ce20"]
    FUN_0071ce20_caller --> FUN_0071ae30
    FUN_0071b100_caller["FUN_0071b100"]
    FUN_0071b100_caller --> FUN_0071ae30
    None_callee[""]
    FUN_0071ae30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ae30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ae30 --->|"indirect"| None_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_0071ae30 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_0071ae30 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_0071ae30 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071ce20` | `—` | `0x71ce20` |
| `FUN_0071b100` | `—` | `0x71b100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71ae50` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71ae5c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71ae69` | Yes | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x71ae82` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x71aea0` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x71aea8` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c40408` | `0xc40408` | .data | 2 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71cefe` | FUN_0071ce20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b43f` | FUN_0071b100 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc71b20` | — | FUN_0071ae30 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
