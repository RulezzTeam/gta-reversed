# Function: `FUN_00443de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x443de0` |
| **Signature** | `undefined FUN_00443de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x443de0\n0x443e02"]
    BB1["Block 1\n0x443e04\n0x443e0d"]
    BB2["Block 2\n0x443e10\n0x443e16"]
    BB3["Block 3\n0x443e18\n0x443e39"]
    BB4["Block 4\n0x443e3b\n0x443e3d"]
    BB5["Block 5\n0x443e3f\n0x443e41"]
    BB6["Block 6\n0x443e53\n0x443e53"]
    BB7["Block 7\n0x443e43\n0x443e45"]
    BB8["Block 8\n0x443e4d\n0x443e51"]
    BB9["Block 9\n0x443e47\n0x443e4b"]
    BB10["Block 10\n0x443e54\n0x443e60"]
    BB11["Block 11\n0x443e6e\n0x443e9b"]
    BB12["Block 12\n0x443ea7\n0x443eb5"]
    BB13["Block 13\n0x443eb8\n0x443ed5"]
    BB14["Block 14\n0x443ed7\n0x443ee3"]
    BB15["Block 15\n0x443ee4\n0x443f22"]
    BB16["Block 16\n0x443f28\n0x443f2c"]
    BB17["Block 17\n0x443f2e\n0x443f3a"]
    BB18["Block 18\n0x443f3c\n0x443f3e"]
    BB19["Block 19\n0x443f4e\n0x443f50"]
    BB20["Block 20\n0x443f52\n0x443f7c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x443de0 | 0x443e02 | 0 | 2 |
| 1 | 0x443e04 | 0x443e0d | 1 | 1 |
| 2 | 0x443e10 | 0x443e16 | 2 | 2 |
| 3 | 0x443e18 | 0x443e39 | 1 | 2 |
| 4 | 0x443e3b | 0x443e3d | 1 | 2 |
| 5 | 0x443e3f | 0x443e41 | 2 | 2 |
| 6 | 0x443e53 | 0x443e53 | 1 | 1 |
| 7 | 0x443e43 | 0x443e45 | 1 | 2 |
| 8 | 0x443e4d | 0x443e51 | 1 | 1 |
| 9 | 0x443e47 | 0x443e4b | 1 | 1 |
| 10 | 0x443e54 | 0x443e60 | 5 | 2 |
| 11 | 0x443e6e | 0x443e9b | 2 | 2 |
| 12 | 0x443ea7 | 0x443eb5 | 1 | 1 |
| 13 | 0x443eb8 | 0x443ed5 | 2 | 2 |
| 14 | 0x443ed7 | 0x443ee3 | 1 | 0 |
| 15 | 0x443ee4 | 0x443f22 | 1 | 1 |
| 16 | 0x443f28 | 0x443f2c | 3 | 2 |
| 17 | 0x443f2e | 0x443f3a | 1 | 1 |
| 18 | 0x443f3c | 0x443f3e | 2 | 2 |
| 19 | 0x443f4e | 0x443f50 | 1 | 2 |
| 20 | 0x443f52 | 0x443f7c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fStack_4` | local | 8 |
| `fVar11` | local | 1 |
| `fVar12` | local | 2 |
| `fVar4` | local | 5 |
| `fVar9` | local | 5 |
| `iStack_8` | local | 4 |
| `iStack_c` | local | 4 |
| `iVar3` | local | 8 |
| `iVar7` | local | 7 |
| `iVar8` | local | 4 |
| `puVar10` | local | 3 |
| `uVar2` | local | 4 |
| `uVar5` | local | 1 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55a070, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x55a070, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00443de0["FUN_00443de0"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00443de0
    FUN_0055a070_callee["FUN_0055a070"]
    FUN_00443de0 -->|"call"| FUN_0055a070_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00443de0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00443de0 -->|"call"| FUN_00558e40_callee
    FUN_0055a070_callee["FUN_0055a070"]
    FUN_00443de0 -->|"call"| FUN_0055a070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055a070` | `—` | `0x55a070` | `0x443e80` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x443e8a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x443eac` | No | No |  |
| `FUN_0055a070` | `—` | `0x55a070` | `0x443ec2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44665d` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
