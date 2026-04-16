# Function: `thunk_FUN_005389b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab250` |
| **Signature** | `undefined thunk_FUN_005389b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005389b0` @ `0x5389b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab250\n0x5389cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab250 | 0x5389cc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823798, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005389b0["thunk_FUN_005389b0"]
    FUN_005c0b70_caller["FUN_005c0b70"]
    FUN_005c0b70_caller --> thunk_FUN_005389b0
    FUN_005c05f0_caller["FUN_005c05f0"]
    FUN_005c05f0_caller --> thunk_FUN_005389b0
    FUN_005c2010_caller["FUN_005c2010"]
    FUN_005c2010_caller --> thunk_FUN_005389b0
    FUN_005c1f50_caller["FUN_005c1f50"]
    FUN_005c1f50_caller --> thunk_FUN_005389b0
    FUN_005c2420_caller["FUN_005c2420"]
    FUN_005c2420_caller --> thunk_FUN_005389b0
    FUN_00823798_callee["FUN_00823798"]
    thunk_FUN_005389b0 -->|"call"| FUN_00823798_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c0b70` | `—` | `0x5c0b70` |
| `FUN_005c05f0` | `—` | `0x5c05f0` |
| `FUN_005c2010` | `—` | `0x5c2010` |
| `FUN_005c1f50` | `—` | `0x5c1f50` |
| `FUN_005c2420` | `—` | `0x5c2420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00823798` | `—` | `0x823798` | `0x5389bf` | No | No |  |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c24dc` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2509` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c251c` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2573` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2586` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1f82` | FUN_005c1f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0623` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0642` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0671` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c06ad` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c06e0` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0708` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c073d` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c076d` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c07b1` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0804` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c086b` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c08fe` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c098a` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c09bb` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2624` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2666` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2031` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c205b` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c208a` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c228f` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c22d4` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2302` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2330` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2364` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c239a` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c23d0` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0b8f` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0ba2` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0c16` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0d79` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0ddd` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0e41` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0ea5` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0f09` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0f6d` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0fd1` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1035` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1099` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c10fd` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1161` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c11c5` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1229` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c128d` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c12f1` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1355` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c13b9` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c141d` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1481` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c14e5` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1549` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c15ad` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1612` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5389b0` | FUN_005389b0 | thunk_FUN_005389b0 | — | UNCONDITIONAL_JUMP | No | Yes |
