# Function: `FUN_0051497d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51497d` |
| **Signature** | `undefined FUN_0051497d(void)` |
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
    BB0["Block 0\n0x51497d\n0x514a23"]
    BB1["Block 1\n0x514a38\n0x514abe"]
    BB2["Block 2\n0x514a25\n0x514a33"]
    BB3["Block 3\n0x514ac3\n0x514b75"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51497d | 0x514a23 | 0 | 2 |
| 1 | 0x514a38 | 0x514abe | 1 | 1 |
| 2 | 0x514a25 | 0x514a33 | 1 | 1 |
| 3 | 0x514ac3 | 0x514b75 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar12` | local | 2 |
| `fVar2` | local | 4 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 2 |
| `iVar11` | local | 1 |
| `iVar9` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_10` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 6 |
| `param_5` | param | 5 |
| `param_6` | param | 5 |
| `param_7` | param | 5 |
| `param_8` | param | 5 |
| `param_9` | param | 4 |
| `pfVar10` | local | 2 |
| `pfVar7` | local | 1 |
| `pfVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_8 | float |
| parameter | param_7 | float |
| parameter | param_10 | float * |
| parameter | param_9 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x67, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x513e40, 8) |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x100002e1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x100002dd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002e1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0051497d["FUN_0051497d"]
    FUN_00408345_caller["FUN_00408345"]
    FUN_00408345_caller --> FUN_0051497d
    None_callee[""]
    FUN_0051497d -->|"call"| None_callee
    FUN_00513e40_callee["FUN_00513e40"]
    FUN_0051497d -->|"call"| FUN_00513e40_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0051497d -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051497d -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408345` | `—` | `0x408345` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x514999` | No | No |  |
| `FUN_00513e40` | `—` | `0x513e40` | `0x514a2e` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x514a86` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x514abe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40834b` | FUN_00408345 | — | UNCONDITIONAL_CALL | Yes | Yes |
