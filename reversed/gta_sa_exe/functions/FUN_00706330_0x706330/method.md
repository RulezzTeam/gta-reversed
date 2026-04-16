# Function: `FUN_00706330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706330` |
| **Signature** | `undefined FUN_00706330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x706330\n0x706366"]
    BB1["Block 1\n0x70636c\n0x7063ff"]
    BB2["Block 2\n0x706402\n0x70640d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706330 | 0x706366 | 0 | 2 |
| 1 | 0x70636c | 0x7063ff | 1 | 1 |
| 2 | 0x706402 | 0x70640d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x705a20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00706330["FUN_00706330"]
    FUN_00706600_caller["FUN_00706600"]
    FUN_00706600_caller --> FUN_00706330
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00706330 -->|"call"| FUN_007ee190_callee
    None_callee[""]
    FUN_00706330 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706330 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706330 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706330 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706330 --->|"indirect"| None_callee
    FUN_00705a20_callee["FUN_00705a20"]
    FUN_00706330 -->|"call"| FUN_00705a20_callee
    None_callee[""]
    FUN_00706330 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706330 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706330 --->|"indirect"| None_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00706330 -->|"call"| FUN_007ee180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706600` | `—` | `0x706600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x70635c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x706376` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x706383` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70638f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70639c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7063a8` | Yes | No |  |
| `FUN_00705a20` | `—` | `0x705a20` | `0x7063cc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7063db` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7063e7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7063f4` | Yes | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x7063fa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7066ac` | FUN_00706600 | — | UNCONDITIONAL_CALL | Yes | Yes |
