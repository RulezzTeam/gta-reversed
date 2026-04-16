# Function: `FUN_00697740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697740` |
| **Signature** | `undefined FUN_00697740(void)` |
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
    BB0["Block 0\n0x697740\n0x697771"]
    BB1["Block 1\n0x697796\n0x6977a7"]
    BB2["Block 2\n0x697773\n0x697795"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697740 | 0x697771 | 0 | 2 |
| 1 | 0x697796 | 0x6977a7 | 1 | 0 |
| 2 | 0x697773 | 0x697795 | 1 | 0 |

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
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x697290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00697740["FUN_00697740"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00697740 -->|"call"| FUN_0061a5a0_callee
    FUN_00697290_callee["FUN_00697290"]
    FUN_00697740 -->|"call"| FUN_00697290_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69775b` | No | No |  |
| `FUN_00697290` | `—` | `0x697290` | `0x697781` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870da8` | — | — | DATA | No | Yes |
