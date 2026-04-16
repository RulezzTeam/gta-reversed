# Function: `FUN_00673be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673be0` |
| **Signature** | `undefined FUN_00673be0(void)` |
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
    BB0["Block 0\n0x673be0\n0x673c11"]
    BB1["Block 1\n0x673c63\n0x673c74"]
    BB2["Block 2\n0x673c13\n0x673c62"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673be0 | 0x673c11 | 0 | 2 |
| 1 | 0x673c63 | 0x673c74 | 1 | 0 |
| 2 | 0x673c13 | 0x673c62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x671510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00673be0["FUN_00673be0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673be0 -->|"call"| FUN_0061a5a0_callee
    FUN_00671510_callee["FUN_00671510"]
    FUN_00673be0 -->|"call"| FUN_00671510_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673bfb` | No | No |  |
| `FUN_00671510` | `—` | `0x671510` | `0x673c4e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87007c` | — | — | DATA | No | Yes |
