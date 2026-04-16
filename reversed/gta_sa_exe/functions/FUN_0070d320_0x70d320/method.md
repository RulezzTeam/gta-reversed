# Function: `FUN_0070d320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70d320` |
| **Signature** | `undefined FUN_0070d320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70d320\n0x70d331"]
    BB1["Block 1\n0x70d38b\n0x70d397"]
    BB2["Block 2\n0x70d333\n0x70d342"]
    BB3["Block 3\n0x70d480\n0x70d482"]
    BB4["Block 4\n0x70d348\n0x70d389"]
    BB5["Block 5\n0x70d39b\n0x70d482"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70d320 | 0x70d331 | 0 | 2 |
| 1 | 0x70d38b | 0x70d397 | 1 | 1 |
| 2 | 0x70d333 | 0x70d342 | 1 | 2 |
| 3 | 0x70d480 | 0x70d482 | 1 | 0 |
| 4 | 0x70d348 | 0x70d389 | 1 | 1 |
| 5 | 0x70d39b | 0x70d482 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 3 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_12 | undefined4 |
| parameter | param_11 | short |
| parameter | param_13 | undefined1 |
| parameter | param_8 | byte |
| parameter | param_7 | float |
| parameter | param_10 | byte |
| parameter | param_9 | byte |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070d320["FUN_0070d320"]
    FUN_00742cf0_caller["FUN_00742cf0"]
    FUN_00742cf0_caller --> FUN_0070d320
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070d320 -->|"call"| FUN_00821b40_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_0070d320 -->|"call"| FUN_00734e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742cf0` | `—` | `0x742cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70d358` | No | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x70d478` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7433a3` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7434f2` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74378e` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7438ab` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
