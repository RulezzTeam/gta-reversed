# Function: `FUN_0041b980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b980` |
| **Signature** | `undefined FUN_0041b980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x41b980\n0x41b996"]
    BB1["Block 1\n0x41b998\n0x41b99a"]
    BB2["Block 2\n0x41b9a0\n0x41b9d7"]
    BB3["Block 3\n0x41b9dd\n0x41b9f1"]
    BB4["Block 4\n0x41b9f7\n0x41bc64"]
    BB5["Block 5\n0x41bc68\n0x41bc6d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b980 | 0x41b996 | 0 | 2 |
| 1 | 0x41b998 | 0x41b99a | 1 | 1 |
| 2 | 0x41b9a0 | 0x41b9d7 | 2 | 2 |
| 3 | 0x41b9dd | 0x41b9f1 | 1 | 2 |
| 4 | 0x41b9f7 | 0x41bc64 | 1 | 1 |
| 5 | 0x41bc68 | 0x41bc6d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `cVar3` | local | 1 |
| `cVar4` | local | 1 |
| `cVar5` | local | 1 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 1 |
| `fVar13` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `psVar10` | local | 1 |
| `psVar11` | local | 1 |
| `sVar8` | local | 1 |
| `sVar9` | local | 1 |
| `uStack_10` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar12` | local | 2 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x43c710, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0041b980["FUN_0041b980"]
    FUN_0042de80_caller["FUN_0042de80"]
    FUN_0042de80_caller --> FUN_0041b980
    FUN_00434790_caller["FUN_00434790"]
    FUN_00434790_caller --> FUN_0041b980
    FUN_00436555_caller["FUN_00436555"]
    FUN_00436555_caller --> FUN_0041b980
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_0041b980 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_0041b980 -->|"call"| FUN_0044db00_callee
    FUN_0043c710_callee["FUN_0043c710"]
    FUN_0041b980 -->|"call"| FUN_0043c710_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041b980 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041b980 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042de80` | `—` | `0x42de80` |
| `FUN_00434790` | `—` | `0x434790` |
| `FUN_00436555` | `—` | `0x436555` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044db00` | `—` | `0x44db00` | `0x41bac1` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x41baf7` | No | No |  |
| `FUN_0043c710` | `—` | `0x43c710` | `0x41bc20` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41bc33` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41bc5f` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x436a0e` | FUN_00436555 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436a50` | FUN_00436555 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e526` | FUN_0042de80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e600` | FUN_0042de80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43484b` | FUN_00434790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43487e` | FUN_00434790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434898` | FUN_00434790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4348dc` | FUN_00434790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4348f6` | FUN_00434790 | — | UNCONDITIONAL_CALL | Yes | Yes |
