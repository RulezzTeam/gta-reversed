# Function: `FUN_007b4819`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4819` |
| **Signature** | `undefined FUN_007b4819(void)` |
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
    BB0["Block 0\n0x7b4819\n0x7b4889"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4819 | 0x7b4889 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7854fe, 8) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4819["FUN_007b4819"]
    FUN_007b4c3c_caller["FUN_007b4c3c"]
    FUN_007b4c3c_caller --> FUN_007b4819
    FUN_007aa55b_caller["FUN_007aa55b"]
    FUN_007aa55b_caller --> FUN_007b4819
    FUN_007b4b76_caller["FUN_007b4b76"]
    FUN_007b4b76_caller --> FUN_007b4819
    FUN_007b4d16_caller["FUN_007b4d16"]
    FUN_007b4d16_caller --> FUN_007b4819
    FUN_007b4c44_caller["FUN_007b4c44"]
    FUN_007b4c44_caller --> FUN_007b4819
    FUN_007b4c6c_caller["FUN_007b4c6c"]
    FUN_007b4c6c_caller --> FUN_007b4819
    FUN_007b4c34_caller["FUN_007b4c34"]
    FUN_007b4c34_caller --> FUN_007b4819
    FUN_007b488c_caller["FUN_007b488c"]
    FUN_007b488c_caller --> FUN_007b4819
    FUN_007b4d0e_caller["FUN_007b4d0e"]
    FUN_007b4d0e_caller --> FUN_007b4819
    FUN_007b4c4c_caller["FUN_007b4c4c"]
    FUN_007b4c4c_caller --> FUN_007b4819
    FUN_007b4c54_caller["FUN_007b4c54"]
    FUN_007b4c54_caller --> FUN_007b4819
    FUN_007b4a64_caller["FUN_007b4a64"]
    FUN_007b4a64_caller --> FUN_007b4819
    FUN_007b4c64_caller["FUN_007b4c64"]
    FUN_007b4c64_caller --> FUN_007b4819
    FUN_007b4c5c_caller["FUN_007b4c5c"]
    FUN_007b4c5c_caller --> FUN_007b4819
    FUN_007b4d1e_caller["FUN_007b4d1e"]
    FUN_007b4d1e_caller --> FUN_007b4819
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_007b4819 -->|"call"| FUN_007854fe_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_007b4819 -->|"call"| FUN_007854fe_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_007b4819 -->|"call"| FUN_007854fe_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007b4819 -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b4c3c` | `—` | `0x7b4c3c` |
| `FUN_007aa55b` | `—` | `0x7aa55b` |
| `FUN_007b4b76` | `—` | `0x7b4b76` |
| `FUN_007b4d16` | `—` | `0x7b4d16` |
| `FUN_007b4c44` | `—` | `0x7b4c44` |
| `FUN_007b4c6c` | `—` | `0x7b4c6c` |
| `FUN_007b4c34` | `—` | `0x7b4c34` |
| `FUN_007b488c` | `—` | `0x7b488c` |
| `FUN_007b4d0e` | `—` | `0x7b4d0e` |
| `FUN_007b4c4c` | `—` | `0x7b4c4c` |
| `FUN_007b4c54` | `—` | `0x7b4c54` |
| `FUN_007b4a64` | `—` | `0x7b4a64` |
| `FUN_007b4c64` | `—` | `0x7b4c64` |
| `FUN_007b4c5c` | `—` | `0x7b4c5c` |
| `FUN_007b4d1e` | `—` | `0x7b4d1e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x7b4841` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x7b4852` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x7b4863` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7b4880` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b4b4e` | FUN_007b4a64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4c56` | FUN_007b4c54 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4c5e` | FUN_007b4c5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4d05` | FUN_007b4c6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4d18` | FUN_007b4d16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b48ba` | FUN_007b488c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4b78` | FUN_007b4b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4d20` | FUN_007b4d1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa575` | FUN_007aa55b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4c36` | FUN_007b4c34 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4c3e` | FUN_007b4c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4c46` | FUN_007b4c44 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4c4e` | FUN_007b4c4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4c66` | FUN_007b4c64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4d10` | FUN_007b4d0e | — | UNCONDITIONAL_CALL | Yes | Yes |
