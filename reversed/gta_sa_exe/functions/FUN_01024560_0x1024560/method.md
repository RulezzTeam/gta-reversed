# Function: `FUN_01024560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1024560` |
| **Signature** | `undefined FUN_01024560(void)` |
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
    BB0["Block 0\n0x1024560\n0x10245d5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1024560 | 0x10245d5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_c` | local | 5 |
| `pvStack_10` | local | 5 |
| `uStack_11` | local | 2 |
| `uStack_20` | local | 3 |
| `uStack_21` | local | 2 |
| `uStack_28` | local | 7 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3ad80, 8) |
| call_arg | callee: (ram, 0x10245e0, 8) |
| call_arg | callee: (ram, 0x1024260, 8) |
| call_arg | callee: (ram, 0xe3b520, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01024560["FUN_01024560"]
    FUN_00e3ad80_callee["FUN_00e3ad80"]
    FUN_01024560 -->|"call"| FUN_00e3ad80_callee
    FUN_010245e0_callee["FUN_010245e0"]
    FUN_01024560 -->|"call"| FUN_010245e0_callee
    FUN_01024260_callee["FUN_01024260"]
    FUN_01024560 -->|"call"| FUN_01024260_callee
    FUN_00e3b520_callee["FUN_00e3b520"]
    FUN_01024560 -->|"call"| FUN_00e3b520_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3ad80` | `—` | `0xe3ad80` | `0x1024588` | No | No |  |
| `FUN_010245e0` | `—` | `0x10245e0` | `0x102459d` | No | No |  |
| `FUN_01024260` | `—` | `0x1024260` | `0x10245a8` | No | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x10245c0` | No | No |  |
