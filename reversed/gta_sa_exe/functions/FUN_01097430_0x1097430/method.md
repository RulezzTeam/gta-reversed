# Function: `FUN_01097430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097430` |
| **Signature** | `undefined FUN_01097430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1097430\n0x1097459"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097430 | 0x1097459 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243570, 8) |
| call_arg | callee: (ram, 0xcc1320, 8) |
| call_arg | callee: (ram, 0x10975f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01097430["FUN_01097430"]
    FUN_01097150_caller["FUN_01097150"]
    FUN_01097150_caller --> FUN_01097430
    allocator___callee["allocator<>"]
    FUN_01097430 -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    FUN_01097430 -->|"call"| _String_val___callee
    FUN_010975f0_callee["FUN_010975f0"]
    FUN_01097430 -->|"call"| FUN_010975f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097150` | `—` | `0x1097150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1243570` | `0x109743c` | No | No |  |
| `_String_val<>` | `—` | `0xcc1320` | `0x1097444` | No | No |  |
| `FUN_010975f0` | `—` | `0x10975f0` | `0x109744e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109716e` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109717d` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
