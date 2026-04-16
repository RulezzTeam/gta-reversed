# Function: `FUN_004c6f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6f70` |
| **Signature** | `undefined FUN_004c6f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6f70\n0x4c6f7f"]
    BB1["Block 1\n0x4c6f95\n0x4c6fed"]
    BB2["Block 2\n0x4c6ff2\n0x4c700b"]
    BB3["Block 3\n0x4c700d\n0x4c700d"]
    BB4["Block 4\n0x4c700f\n0x4c707d"]
    BB5["Block 5\n0x4c7083\n0x4c70a0"]
    BB6["Block 6\n0x4c70a2\n0x4c70a2"]
    BB7["Block 7\n0x4c70a4\n0x4c7164"]
    BB8["Block 8\n0x4c70a2\n0x4c70a2"]
    BB9["Block 9\n0x4c700d\n0x4c700d"]
    BB10["Block 10\n0x4c6f81\n0x4c6f92"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6f70 | 0x4c6f7f | 0 | 2 |
| 1 | 0x4c6f95 | 0x4c6fed | 1 | 1 |
| 2 | 0x4c6ff2 | 0x4c700b | 2 | 1 |
| 3 | 0x4c700d | 0x4c700d | 2 | 2 |
| 4 | 0x4c700f | 0x4c707d | 1 | 2 |
| 5 | 0x4c7083 | 0x4c70a0 | 1 | 1 |
| 6 | 0x4c70a2 | 0x4c70a2 | 2 | 2 |
| 7 | 0x4c70a4 | 0x4c7164 | 1 | 0 |
| 8 | 0x4c70a2 | 0x4c70a2 | 1 | 1 |
| 9 | 0x4c700d | 0x4c700d | 1 | 1 |
| 10 | 0x4c6f81 | 0x4c6f92 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 14 |
| `fStack_14` | local | 14 |
| `fStack_18` | local | 14 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 12 |
| `fStack_24` | local | 12 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 5 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar5` | local | 1 |
| `pfVar7` | local | 3 |
| `puVar1` | local | 1 |
| `puVar10` | local | 3 |
| `puVar8` | local | 6 |
| `puVar9` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c6d90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c6f70["FUN_004c6f70"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_004c6f70
    FUN_00566ee0_caller["FUN_00566ee0"]
    FUN_00566ee0_caller --> FUN_004c6f70
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_004c6f70
    FUN_004c6d90_callee["FUN_004c6d90"]
    FUN_004c6f70 -->|"call"| FUN_004c6d90_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_004c6f70 -->|"call"| FUN_00734a40_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_004c6f70 -->|"call"| FUN_007f2070_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_004c6f70 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_004c6f70 -->|"call"| FUN_007c5120_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_004c6f70 -->|"call"| FUN_007f25a0_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_004c6f70 -->|"call"| FUN_007edd90_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_004c6f70 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_004c6f70 -->|"call"| FUN_007c5120_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_004c6f70 -->|"call"| FUN_007f25a0_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_004c6f70 -->|"call"| FUN_007edd90_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_004c6f70 -->|"call"| thunk_FUN_01567080_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_004c6f70 -->|"call"| thunk_FUN_01563af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_00566ee0` | `—` | `0x566ee0` |
| `FUN_006daf07` | `—` | `0x6daf07` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c6d90` | `—` | `0x4c6d90` | `0x4c6f86` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x4c6fa4` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x4c6fdd` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x4c7018` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x4c7023` | No | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x4c702e` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x4c7040` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x4c70ab` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x4c70b3` | No | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x4c70c1` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x4c70d3` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x4c70ef` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x4c7155` | No | Yes | FUN_01563af0 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5670a6` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741043` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db179` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
