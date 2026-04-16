# Function: `FUN_0064cea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64cea0` |
| **Signature** | `undefined FUN_0064cea0(void)` |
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
    BB0["Block 0\n0x64cea0\n0x64ced0"]
    BB1["Block 1\n0x64ced2\n0x64cf13"]
    BB2["Block 2\n0x64cf14\n0x64cf32"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64cea0 | 0x64ced0 | 0 | 2 |
| 1 | 0x64ced2 | 0x64cf13 | 1 | 1 |
| 2 | 0x64cf14 | 0x64cf32 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x486670, 8) |
| call_arg | callee: (ram, 0x4654b0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064cea0["FUN_0064cea0"]
    FUN_0064e480_caller["FUN_0064e480"]
    FUN_0064e480_caller --> FUN_0064cea0
    thunk_FUN_01565ca0_callee["thunk_FUN_01565ca0"]
    FUN_0064cea0 -->|"call"| thunk_FUN_01565ca0_callee
    thunk_FUN_0156e810_callee["thunk_FUN_0156e810"]
    FUN_0064cea0 -->|"call"| thunk_FUN_0156e810_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0064cea0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064e480` | `—` | `0x64e480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01565ca0` | `—` | `0x486670` | `0x64ced4` | No | Yes | FUN_01565ca0 |
| `thunk_FUN_0156e810` | `—` | `0x4654b0` | `0x64cf0e` | No | Yes | FUN_0156e810 |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x64cf1e` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 19 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64e483` | FUN_0064e480 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
