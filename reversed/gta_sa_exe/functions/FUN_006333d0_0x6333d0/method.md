# Function: `FUN_006333d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6333d0` |
| **Signature** | `undefined FUN_006333d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6333d0\n0x6333f4"]
    BB1["Block 1\n0x6333f6\n0x633400"]
    BB2["Block 2\n0x633402\n0x633402"]
    BB3["Block 3\n0x633405\n0x63345b"]
    BB4["Block 4\n0x633460\n0x63346f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6333d0 | 0x6333f4 | 0 | 2 |
| 1 | 0x6333f6 | 0x633400 | 1 | 2 |
| 2 | 0x633402 | 0x633402 | 1 | 1 |
| 3 | 0x633405 | 0x63345b | 2 | 1 |
| 4 | 0x633460 | 0x63346f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006333d0["FUN_006333d0"]
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_006333d0 -->|"call"| FUN_004ad3f0_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_006333d0 -->|"call"| FUN_004b5ac0_callee
    FUN_004ad420_callee["FUN_004ad420"]
    FUN_006333d0 -->|"call"| FUN_004ad420_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x633431` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x63344a` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x63345b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x633687` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6392a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006333d0 | — | READ | Yes | Yes |
