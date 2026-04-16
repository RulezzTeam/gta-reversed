# Function: `FUN_00d3f904`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3f904` |
| **Signature** | `undefined FUN_00d3f904(void)` |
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
    BB0["Block 0\n0xd3f904\n0xd3f940"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd3f904 | 0xd3f940 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `pcVar3` | local | 1 |
| `puVar2` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd3f916, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d3f904["FUN_00d3f904"]
    None_callee[""]
    FUN_00d3f904 -->|"call"| None_callee
    None_callee[""]
    FUN_00d3f904 -->|"call"| None_callee
    None_callee[""]
    FUN_00d3f904 -->|"call"| None_callee
    None_callee[""]
    FUN_00d3f904 -->|"call"| None_callee
    None_callee[""]
    FUN_00d3f904 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd3f916` | `—` | `0xd3f916` | `0xd3f90a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd3f92a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd3f92a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd3f935` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd3f935` | No | No |  |
