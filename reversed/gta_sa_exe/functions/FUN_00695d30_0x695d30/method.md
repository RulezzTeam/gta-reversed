# Function: `FUN_00695d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695d30` |
| **Signature** | `undefined FUN_00695d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x695d30\n0x695d4e"]
    BB1["Block 1\n0x695d50\n0x695d68"]
    BB2["Block 2\n0x695da7\n0x695db8"]
    BB3["Block 3\n0x695d6a\n0x695da4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695d30 | 0x695d4e | 0 | 2 |
| 1 | 0x695d50 | 0x695d68 | 1 | 2 |
| 2 | 0x695da7 | 0x695db8 | 2 | 0 |
| 3 | 0x695d6a | 0x695da4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00695d30["FUN_00695d30"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00695d30 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_00695d30 -->|"call"| thunk_FUN_0156e100_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x695d52` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x695d90` | No | Yes | FUN_0156e100 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870cb8` | — | — | DATA | No | Yes |
