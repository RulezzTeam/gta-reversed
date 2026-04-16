# Function: `FUN_006452c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6452c0` |
| **Signature** | `undefined FUN_006452c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6452c0\n0x6452ca"]
    BB1["Block 1\n0x6452d1\n0x6452d1"]
    BB2["Block 2\n0x6452cc\n0x6452cf"]
    BB3["Block 3\n0x6452d4\n0x64530e"]
    BB4["Block 4\n0x645316\n0x64532e"]
    BB5["Block 5\n0x645337\n0x64534d"]
    BB6["Block 6\n0x645330\n0x645334"]
    BB7["Block 7\n0x645310\n0x645313"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6452c0 | 0x6452ca | 0 | 2 |
| 1 | 0x6452d1 | 0x6452d1 | 1 | 1 |
| 2 | 0x6452cc | 0x6452cf | 1 | 1 |
| 3 | 0x6452d4 | 0x64530e | 2 | 2 |
| 4 | 0x645316 | 0x64532e | 1 | 2 |
| 5 | 0x645337 | 0x64534d | 1 | 0 |
| 6 | 0x645330 | 0x645334 | 1 | 0 |
| 7 | 0x645310 | 0x645313 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x6432a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x6432a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006452c0["FUN_006452c0"]
    FUN_00645420_caller["FUN_00645420"]
    FUN_00645420_caller --> FUN_006452c0
    FUN_006432a0_callee["FUN_006432a0"]
    FUN_006452c0 -->|"call"| FUN_006432a0_callee
    FUN_006432a0_callee["FUN_006432a0"]
    FUN_006452c0 -->|"call"| FUN_006432a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00645420` | `—` | `0x645420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006432a0` | `—` | `0x6432a0` | `0x645327` | No | No |  |
| `FUN_006432a0` | `—` | `0x6432a0` | `0x645341` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6454ec` | FUN_00645420 | — | UNCONDITIONAL_CALL | Yes | Yes |
