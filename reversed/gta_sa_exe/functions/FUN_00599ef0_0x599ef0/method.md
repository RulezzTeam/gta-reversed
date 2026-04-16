# Function: `FUN_00599ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599ef0` |
| **Signature** | `undefined FUN_00599ef0(void)` |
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
    BB0["Block 0\n0x599ef0\n0x599f5e"]
    BB1["Block 1\n0x599fb4\n0x59a002"]
    BB2["Block 2\n0x599f60\n0x599fb2"]
    BB3["Block 3\n0x59a005\n0x59a023"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599ef0 | 0x599f5e | 0 | 2 |
| 1 | 0x599fb4 | 0x59a002 | 1 | 1 |
| 2 | 0x599f60 | 0x599fb2 | 1 | 1 |
| 3 | 0x59a005 | 0x59a023 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 7 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 10 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00599ef0["FUN_00599ef0"]
    FUN_0059a030_caller["FUN_0059a030"]
    FUN_0059a030_caller --> FUN_00599ef0
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599ef0 -->|"call"| FUN_005911e0_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599ef0 -->|"call"| FUN_005911e0_callee
    _rand_callee["_rand"]
    FUN_00599ef0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00599ef0 -->|"call"| FUN_00821b40_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599ef0 -->|"call"| FUN_00592aa0_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599ef0 -->|"call"| FUN_00591700_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599ef0 -->|"call"| FUN_00592aa0_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599ef0 -->|"call"| FUN_00591700_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599ef0 -->|"call"| FUN_00592aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059a030` | `—` | `0x59a030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599f0d` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599f28` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x599f2f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x599f4d` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599f80` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x599f99` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599fd4` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x599fea` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x59a014` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a09a` | FUN_0059a030 | — | UNCONDITIONAL_CALL | Yes | Yes |
