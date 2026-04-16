# Function: `FUN_012a7620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7620` |
| **Signature** | `undefined FUN_012a7620(void)` |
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
    BB0["Block 0\n0x12a7620\n0x12a7649"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7620 | 0x12a7649 | 0 | 0 |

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
| call_arg | callee: (ram, 0x12a7be0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7620["FUN_012a7620"]
    FUN_012a6240_caller["FUN_012a6240"]
    FUN_012a6240_caller --> FUN_012a7620
    allocator___callee["allocator<>"]
    FUN_012a7620 -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    FUN_012a7620 -->|"call"| _String_val___callee
    FUN_012a7be0_callee["FUN_012a7be0"]
    FUN_012a7620 -->|"call"| FUN_012a7be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6240` | `—` | `0x12a6240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1243570` | `0x12a762c` | No | No |  |
| `_String_val<>` | `—` | `0xcc1320` | `0x12a7634` | No | No |  |
| `FUN_012a7be0` | `—` | `0x12a7be0` | `0x12a763e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a624a` | FUN_012a6240 | — | UNCONDITIONAL_CALL | Yes | Yes |
