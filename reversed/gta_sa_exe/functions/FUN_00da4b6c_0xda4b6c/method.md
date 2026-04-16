# Function: `FUN_00da4b6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda4b6c` |
| **Signature** | `undefined FUN_00da4b6c(void)` |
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
    BB0["Block 0\n0xda4b6c\n0xda4bee"]
    BB1["Block 1\n0xda4bf0\n0xda4c05"]
    BB2["Block 2\n0xda4c08\n0xda4c22"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xda4b6c | 0xda4bee | 0 | 1 |
| 1 | 0xda4bf0 | 0xda4c05 | 2 | 2 |
| 2 | 0xda4c08 | 0xda4c22 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `in_AC` | local | 2 |
| `in_ID` | local | 2 |
| `in_SS` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `pcVar2` | local | 1 |
| `sVar5` | local | 3 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xda4b7f, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x172aa44f, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00da4b6c["FUN_00da4b6c"]
    None_callee[""]
    FUN_00da4b6c -->|"call"| None_callee
    None_callee[""]
    FUN_00da4b6c -->|"call"| None_callee
    None_callee[""]
    FUN_00da4b6c -->|"call"| None_callee
    None_callee[""]
    FUN_00da4b6c -->|"call"| None_callee
    None_callee[""]
    FUN_00da4b6c -->|"call"| None_callee
    None_callee[""]
    FUN_00da4b6c -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0xda4b7f` | `—` | `0xda4b7f` | `0xda4b72` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xda4b93` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xda4b93` | No | No |  |
| `0x172aa44f` | `—` | `0x172aa44f` | `0xda4bad` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xda4c17` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xda4c17` | No | No |  |
