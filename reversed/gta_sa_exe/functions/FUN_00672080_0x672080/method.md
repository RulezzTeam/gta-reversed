# Function: `FUN_00672080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x672080` |
| **Signature** | `undefined FUN_00672080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x672080\n0x6720a3"]
    BB1["Block 1\n0x6720aa\n0x6720aa"]
    BB2["Block 2\n0x6720a5\n0x6720a8"]
    BB3["Block 3\n0x6720ad\n0x6720d8"]
    BB4["Block 4\n0x6720dc\n0x6720dc"]
    BB5["Block 5\n0x6720dc\n0x6720dc"]
    BB6["Block 6\n0x6720de\n0x6720e0"]
    BB7["Block 7\n0x6720e2\n0x6720ee"]
    BB8["Block 8\n0x6720f0\n0x672103"]
    BB9["Block 9\n0x67210c\n0x67210c"]
    BB10["Block 10\n0x672105\n0x67210a"]
    BB11["Block 11\n0x672112\n0x672118"]
    BB12["Block 12\n0x67211a\n0x672145"]
    BB13["Block 13\n0x672145\n0x672145"]
    BB14["Block 14\n0x672147\n0x672169"]
    BB15["Block 15\n0x67216b\n0x672174"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x672080 | 0x6720a3 | 0 | 2 |
| 1 | 0x6720aa | 0x6720aa | 1 | 1 |
| 2 | 0x6720a5 | 0x6720a8 | 1 | 1 |
| 3 | 0x6720ad | 0x6720d8 | 2 | 1 |
| 4 | 0x6720dc | 0x6720dc | 2 | 2 |
| 5 | 0x6720dc | 0x6720dc | 1 | 1 |
| 6 | 0x6720de | 0x6720e0 | 1 | 1 |
| 7 | 0x6720e2 | 0x6720ee | 2 | 2 |
| 8 | 0x6720f0 | 0x672103 | 1 | 2 |
| 9 | 0x67210c | 0x67210c | 2 | 1 |
| 10 | 0x672105 | 0x67210a | 1 | 1 |
| 11 | 0x672112 | 0x672118 | 2 | 2 |
| 12 | 0x67211a | 0x672145 | 1 | 1 |
| 13 | 0x672145 | 0x672145 | 2 | 2 |
| 14 | 0x672147 | 0x672169 | 1 | 1 |
| 15 | 0x67216b | 0x672174 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_80` | local | 5 |
| `cVar2` | local | 4 |
| `iVar1` | local | 1 |
| `iVar3` | local | 8 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fd10, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x671fe0, 8) |
| call_arg | callee: (ram, 0x66a320, 8) |
| call_arg | callee: (ram, 0x671fe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00672080["FUN_00672080"]
    FUN_00672180_caller["FUN_00672180"]
    FUN_00672180_caller --> FUN_00672080
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_00672080 -->|"call"| FUN_0040fd10_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00672080 -->|"call"| FUN_005f7f40_callee
    FUN_00671fe0_callee["FUN_00671fe0"]
    FUN_00672080 -->|"call"| FUN_00671fe0_callee
    FUN_0066a320_callee["FUN_0066a320"]
    FUN_00672080 -->|"call"| FUN_0066a320_callee
    FUN_00671fe0_callee["FUN_00671fe0"]
    FUN_00672080 -->|"call"| FUN_00671fe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00672180` | `—` | `0x672180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6720c6` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x6720f9` | No | No |  |
| `FUN_00671fe0` | `—` | `0x671fe0` | `0x67213d` | No | No |  |
| `FUN_0066a320` | `—` | `0x66a320` | `0x67214f` | No | No |  |
| `FUN_00671fe0` | `—` | `0x671fe0` | `0x672162` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x672191` | FUN_00672180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674680` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
