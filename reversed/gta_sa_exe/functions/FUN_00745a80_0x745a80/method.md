# Function: `FUN_00745a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745a80` |
| **Signature** | `undefined FUN_00745a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x745a80\n0x745a8f"]
    BB1["Block 1\n0x745a91\n0x745a96"]
    BB2["Block 2\n0x745aa0\n0x745abb"]
    BB3["Block 3\n0x745abd\n0x745adc"]
    BB4["Block 4\n0x745add\n0x745ae3"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745a80 | 0x745a8f | 0 | 2 |
| 1 | 0x745a91 | 0x745a96 | 1 | 2 |
| 2 | 0x745aa0 | 0x745abb | 2 | 2 |
| 3 | 0x745abd | 0x745adc | 2 | 1 |
| 4 | 0x745add | 0x745ae3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2cc0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00745a80["FUN_00745a80"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00745a80
    FUN_00745af5_caller["FUN_00745af5"]
    FUN_00745af5_caller --> FUN_00745a80
    FUN_007f2cc0_callee["FUN_007f2cc0"]
    FUN_00745a80 -->|"call"| FUN_007f2cc0_callee
    None_callee[""]
    FUN_00745a80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745a80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_00745af5` | `—` | `0x745af5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2cc0` | `—` | `0x7f2cc0` | `0x745a81` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x745aaf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x745ac9` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748e7a` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745b0d` | FUN_00745af5 | — | UNCONDITIONAL_CALL | Yes | Yes |
