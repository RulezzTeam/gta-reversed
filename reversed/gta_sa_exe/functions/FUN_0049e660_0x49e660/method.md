# Function: `FUN_0049e660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e660` |
| **Signature** | `undefined FUN_0049e660(void)` |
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
    BB0["Block 0\n0x49e660\n0x49e84c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49e660 | 0x49e84c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 18 |
| `uStack_8` | local | 18 |
| `uStack_c` | local | 18 |
| `uVar1` | local | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0049e660["FUN_0049e660"]
    FUN_0049eae0_caller["FUN_0049eae0"]
    FUN_0049eae0_caller --> FUN_0049e660
    FUN_0049ea90_caller["FUN_0049ea90"]
    FUN_0049ea90_caller --> FUN_0049e660
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0049e660 -->|"call"| FUN_004a9be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049eae0` | `—` | `0x49eae0` |
| `FUN_0049ea90` | `—` | `0x49ea90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e691` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e6ab` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e6c6` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e6e1` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e6fc` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e717` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e732` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e74d` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e768` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e783` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e79e` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e7b9` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e7d4` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e7ef` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e80a` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e825` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x49e840` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49eaf0` | FUN_0049eae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49eac2` | FUN_0049ea90 | — | UNCONDITIONAL_CALL | Yes | Yes |
