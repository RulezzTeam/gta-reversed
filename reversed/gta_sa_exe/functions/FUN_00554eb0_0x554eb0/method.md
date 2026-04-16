# Function: `FUN_00554eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x554eb0` |
| **Signature** | `undefined FUN_00554eb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x554eb0\n0x554ec6"]
    BB1["Block 1\n0x554ec8\n0x554eca"]
    BB2["Block 2\n0x554ecc\n0x554ed2"]
    BB3["Block 3\n0x554ed3\n0x554ee8"]
    BB4["Block 4\n0x554eea\n0x554eff"]
    BB5["Block 5\n0x554f01\n0x554f06"]
    BB6["Block 6\n0x554f0d\n0x554f0d"]
    BB7["Block 7\n0x554f08\n0x554f0b"]
    BB8["Block 8\n0x554f10\n0x554f72"]
    BB9["Block 9\n0x554f7e\n0x554f90"]
    BB10["Block 10\n0x554f92\n0x554f99"]
    BB11["Block 11\n0x554f76\n0x554f7d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x554eb0 | 0x554ec6 | 0 | 2 |
| 1 | 0x554ec8 | 0x554eca | 1 | 2 |
| 2 | 0x554ecc | 0x554ed2 | 1 | 0 |
| 3 | 0x554ed3 | 0x554ee8 | 2 | 2 |
| 4 | 0x554eea | 0x554eff | 1 | 2 |
| 5 | 0x554f01 | 0x554f06 | 2 | 2 |
| 6 | 0x554f0d | 0x554f0d | 1 | 1 |
| 7 | 0x554f08 | 0x554f0b | 1 | 1 |
| 8 | 0x554f10 | 0x554f72 | 2 | 2 |
| 9 | 0x554f7e | 0x554f90 | 1 | 2 |
| 10 | 0x554f92 | 0x554f99 | 1 | 0 |
| 11 | 0x554f76 | 0x554f7d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar5` | local | 3 |
| `piVar1` | local | 1 |
| `puVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x52cee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00554eb0["FUN_00554eb0"]
    FUN_00555698_caller["FUN_00555698"]
    FUN_00555698_caller --> FUN_00554eb0
    FUN_00409430_caller["FUN_00409430"]
    FUN_00409430_caller --> FUN_00554eb0
    None_callee[""]
    FUN_00554eb0 --->|"indirect"| None_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_00554eb0 -->|"call"| FUN_0052cee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00555698` | `—` | `0x555698` |
| `FUN_00409430` | `—` | `0x409430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x554ee3` | Yes | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x554ef5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40947f` | FUN_00409430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5556b2` | FUN_00555698 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb72914` | — | FUN_00554eb0 | — | READ | Yes | Yes |
