# Function: `FUN_01157b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157b20` |
| **Signature** | `undefined FUN_01157b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x1157b20\n0x1157b2a"]
    BB1["Block 1\n0x1157b2c\n0x1157b2e"]
    BB2["Block 2\n0x1157b30\n0x1157b39"]
    BB3["Block 3\n0x1157b3a\n0x1157b42"]
    BB4["Block 4\n0x1157b48\n0x1157b4d"]
    BB5["Block 5\n0x1157b53\n0x1157b5f"]
    BB6["Block 6\n0x1157b61\n0x1157b67"]
    BB7["Block 7\n0x1157b6d\n0x1157b7a"]
    BB8["Block 8\n0x1157b84\n0x1157c23"]
    BB9["Block 9\n0x1157c28\n0x1157c40"]
    BB10["Block 10\n0x1157c42\n0x1157c44"]
    BB11["Block 11\n0x1157c88\n0x1157c94"]
    BB12["Block 12\n0x1157c46\n0x1157c78"]
    BB13["Block 13\n0x1157c7e\n0x1157c87"]
    BB14["Block 14\n0x1157c95\n0x1157c9c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157b20 | 0x1157b2a | 0 | 2 |
| 1 | 0x1157b2c | 0x1157b2e | 1 | 2 |
| 2 | 0x1157b30 | 0x1157b39 | 1 | 0 |
| 3 | 0x1157b3a | 0x1157b42 | 2 | 2 |
| 4 | 0x1157b48 | 0x1157b4d | 1 | 2 |
| 5 | 0x1157b53 | 0x1157b5f | 1 | 2 |
| 6 | 0x1157b61 | 0x1157b67 | 1 | 2 |
| 7 | 0x1157b6d | 0x1157b7a | 2 | 2 |
| 8 | 0x1157b84 | 0x1157c23 | 2 | 1 |
| 9 | 0x1157c28 | 0x1157c40 | 2 | 2 |
| 10 | 0x1157c42 | 0x1157c44 | 1 | 2 |
| 11 | 0x1157c88 | 0x1157c94 | 1 | 0 |
| 12 | 0x1157c46 | 0x1157c78 | 1 | 2 |
| 13 | 0x1157c7e | 0x1157c87 | 2 | 0 |
| 14 | 0x1157c95 | 0x1157c9c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_50` | local | 3 |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pbVar3` | local | 3 |
| `uStack_3e` | local | 4 |
| `uStack_42` | local | 4 |
| `uStack_43` | local | 2 |
| `uStack_44` | local | 2 |
| `uStack_48` | local | 4 |
| `uStack_4c` | local | 4 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x11570c0, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01157b20["FUN_01157b20"]
    FUN_01157d60_caller["FUN_01157d60"]
    FUN_01157d60_caller --> FUN_01157b20
    FUN_011570c0_callee["FUN_011570c0"]
    FUN_01157b20 -->|"call"| FUN_011570c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157d60` | `—` | `0x1157d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011570c0` | `—` | `0x11570c0` | `0x1157c17` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157e77` | FUN_01157d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
