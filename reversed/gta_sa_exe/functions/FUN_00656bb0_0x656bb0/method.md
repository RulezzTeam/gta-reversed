# Function: `FUN_00656bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656bb0` |
| **Signature** | `undefined FUN_00656bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x656bb0\n0x656be1"]
    BB1["Block 1\n0x656c52\n0x656c98"]
    BB2["Block 2\n0x656c9a\n0x656c9a"]
    BB3["Block 3\n0x656c9d\n0x656cbf"]
    BB4["Block 4\n0x656cd2\n0x656ce4"]
    BB5["Block 5\n0x656cc1\n0x656cd0"]
    BB6["Block 6\n0x656ce7\n0x656d2e"]
    BB7["Block 7\n0x656d4d\n0x656d5f"]
    BB8["Block 8\n0x656d30\n0x656d4b"]
    BB9["Block 9\n0x656d62\n0x656d7d"]
    BB10["Block 10\n0x656d7f\n0x656d9a"]
    BB11["Block 11\n0x656d9c\n0x656da2"]
    BB12["Block 12\n0x656da4\n0x656dac"]
    BB13["Block 13\n0x656db0\n0x656db8"]
    BB14["Block 14\n0x656dba\n0x656dd3"]
    BB15["Block 15\n0x656dd5\n0x656de1"]
    BB16["Block 16\n0x656de3\n0x656e0d"]
    BB17["Block 17\n0x656be3\n0x656c2a"]
    BB18["Block 18\n0x656c30\n0x656c4d"]
    BB19["Block 19\n0x656e13\n0x656e21"]
    BB20["Block 20\n0x656e23\n0x656e3e"]
    BB21["Block 21\n0x656e40\n0x656e4a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656bb0 | 0x656be1 | 0 | 2 |
| 1 | 0x656c52 | 0x656c98 | 1 | 2 |
| 2 | 0x656c9a | 0x656c9a | 1 | 1 |
| 3 | 0x656c9d | 0x656cbf | 2 | 2 |
| 4 | 0x656cd2 | 0x656ce4 | 1 | 1 |
| 5 | 0x656cc1 | 0x656cd0 | 1 | 1 |
| 6 | 0x656ce7 | 0x656d2e | 2 | 2 |
| 7 | 0x656d4d | 0x656d5f | 1 | 1 |
| 8 | 0x656d30 | 0x656d4b | 1 | 1 |
| 9 | 0x656d62 | 0x656d7d | 2 | 2 |
| 10 | 0x656d7f | 0x656d9a | 1 | 1 |
| 11 | 0x656d9c | 0x656da2 | 2 | 2 |
| 12 | 0x656da4 | 0x656dac | 1 | 1 |
| 13 | 0x656db0 | 0x656db8 | 2 | 2 |
| 14 | 0x656dba | 0x656dd3 | 1 | 1 |
| 15 | 0x656dd5 | 0x656de1 | 2 | 2 |
| 16 | 0x656de3 | 0x656e0d | 2 | 1 |
| 17 | 0x656be3 | 0x656c2a | 1 | 2 |
| 18 | 0x656c30 | 0x656c4d | 1 | 1 |
| 19 | 0x656e13 | 0x656e21 | 3 | 2 |
| 20 | 0x656e23 | 0x656e3e | 1 | 1 |
| 21 | 0x656e40 | 0x656e4a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_64` | local | 7 |
| `iStack_84` | local | 9 |
| `iStack_88` | local | 9 |
| `iStack_8c` | local | 9 |
| `iStack_90` | local | 15 |
| `iStack_94` | local | 11 |
| `iStack_98` | local | 11 |
| `iStack_9c` | local | 11 |
| `iVar6` | local | 3 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `piVar5` | local | 4 |
| `piVar8` | local | 9 |
| `puVar1` | local | 1 |
| `puVar4` | local | 1 |
| `uStack_68` | local | 4 |
| `uStack_6c` | local | 4 |
| `uStack_74` | local | 5 |
| `uStack_78` | local | 5 |
| `uStack_7c` | local | 5 |
| `uStack_80` | local | 9 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3bc0, 8) |
| call_arg | callee: (ram, 0x5f3ac0, 8) |
| call_arg | callee: (ram, 0x5f3b70, 8) |
| call_arg | callee: (ram, 0x5f36f0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f3b70, 8) |
| call_arg | callee: (ram, 0x5f36f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6544f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x63a040, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00656bb0["FUN_00656bb0"]
    FUN_005f3bc0_callee["FUN_005f3bc0"]
    FUN_00656bb0 -->|"call"| FUN_005f3bc0_callee
    FUN_005f3ac0_callee["FUN_005f3ac0"]
    FUN_00656bb0 -->|"call"| FUN_005f3ac0_callee
    FUN_005f3b70_callee["FUN_005f3b70"]
    FUN_00656bb0 -->|"call"| FUN_005f3b70_callee
    FUN_005f36f0_callee["FUN_005f36f0"]
    FUN_00656bb0 -->|"call"| FUN_005f36f0_callee
    FUN_005f3b70_callee["FUN_005f3b70"]
    FUN_00656bb0 -->|"call"| FUN_005f3b70_callee
    FUN_005f36f0_callee["FUN_005f36f0"]
    FUN_00656bb0 -->|"call"| FUN_005f36f0_callee
    FUN_006544f0_callee["FUN_006544f0"]
    FUN_00656bb0 -->|"call"| FUN_006544f0_callee
    FUN_0063a040_callee["FUN_0063a040"]
    FUN_00656bb0 -->|"call"| FUN_0063a040_callee
    FUN_005f36f0_callee["FUN_005f36f0"]
    FUN_00656bb0 -->|"call"| FUN_005f36f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x656bc8` | No | No |  |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` | `0x656bd7` | No | No |  |
| `FUN_005f3b70` | `—` | `0x5f3b70` | `0x656c01` | No | No |  |
| `FUN_005f36f0` | `—` | `0x5f36f0` | `0x656c10` | No | No |  |
| `FUN_005f3b70` | `—` | `0x5f3b70` | `0x656c6f` | No | No |  |
| `FUN_005f36f0` | `—` | `0x5f36f0` | `0x656c7e` | No | No |  |
| `FUN_006544f0` | `—` | `0x6544f0` | `0x656d10` | No | No |  |
| `FUN_0063a040` | `—` | `0x63a040` | `0x656d6a` | No | No |  |
| `FUN_005f36f0` | `—` | `0x5f36f0` | `0x656e01` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65823a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
