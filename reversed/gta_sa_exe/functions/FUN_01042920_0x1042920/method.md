# Function: `FUN_01042920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1042920` |
| **Signature** | `undefined FUN_01042920(void)` |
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
    BB0["Block 0\n0x1042920\n0x1042987"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1042920 | 0x1042987 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `iVar1` | local | 1 |
| `puStack_c` | local | 2 |
| `pvStack_10` | local | 2 |
| `uStack_8` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x104295d, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01042920["FUN_01042920"]
    None_callee[""]
    FUN_01042920 -->|"call"| None_callee
    None_callee[""]
    FUN_01042920 -->|"call"| None_callee
    None_callee[""]
    FUN_01042920 -->|"call"| None_callee
    None_callee[""]
    FUN_01042920 -->|"call"| None_callee
    None_callee[""]
    FUN_01042920 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x104295d` | `—` | `0x104295d` | `0x104294f` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1042971` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1042971` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x104297c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x104297c` | No | No |  |
