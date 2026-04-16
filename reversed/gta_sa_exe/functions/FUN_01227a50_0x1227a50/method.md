# Function: `FUN_01227a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1227a50` |
| **Signature** | `undefined FUN_01227a50(void)` |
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
    BB0["Block 0\n0x1227a50\n0x1227ac5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1227a50 | 0x1227ac5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_8` | local | 2 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1227a9b, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01227a50["FUN_01227a50"]
    FUN_01227a9b_callee["FUN_01227a9b"]
    FUN_01227a50 -->|"call"| FUN_01227a9b_callee
    None_callee[""]
    FUN_01227a50 -->|"call"| None_callee
    None_callee[""]
    FUN_01227a50 -->|"call"| None_callee
    None_callee[""]
    FUN_01227a50 -->|"call"| None_callee
    None_callee[""]
    FUN_01227a50 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01227a9b` | `—` | `0x1227a9b` | `0x1227a8d` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1227aaf` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1227aaf` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1227aba` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1227aba` | No | No |  |
