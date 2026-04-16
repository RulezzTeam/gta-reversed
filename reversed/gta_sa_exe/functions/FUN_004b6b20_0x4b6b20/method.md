# Function: `FUN_004b6b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b6b20` |
| **Signature** | `undefined FUN_004b6b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4b6b20\n0x4b6b53"]
    BB1["Block 1\n0x4b6ba7\n0x4b6bb9"]
    BB2["Block 2\n0x4b6b55\n0x4b6ba6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b6b20 | 0x4b6b53 | 0 | 2 |
| 1 | 0x4b6ba7 | 0x4b6bb9 | 1 | 0 |
| 2 | 0x4b6b55 | 0x4b6ba6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5570, 8) |
| call_arg | callee: (ram, 0x4ac610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b6b20["FUN_004b6b20"]
    FUN_004b5570_callee["FUN_004b5570"]
    FUN_004b6b20 -->|"call"| FUN_004b5570_callee
    FUN_004ac610_callee["FUN_004ac610"]
    FUN_004b6b20 -->|"call"| FUN_004ac610_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5570` | `—` | `0x4b5570` | `0x4b6b40` | No | No |  |
| `FUN_004ac610` | `—` | `0x4ac610` | `0x4b6b91` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85ac20` | — | — | DATA | No | Yes |
