# Function: `FUN_00646d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646d70` |
| **Signature** | `undefined FUN_00646d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x646d70\n0x646db7"]
    BB1["Block 1\n0x646dd7\n0x646dd7"]
    BB2["Block 2\n0x646db9\n0x646dd5"]
    BB3["Block 3\n0x646dd9\n0x646df6"]
    BB4["Block 4\n0x646e0d\n0x646e0d"]
    BB5["Block 5\n0x646df8\n0x646e0b"]
    BB6["Block 6\n0x646e0f\n0x646e23"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646d70 | 0x646db7 | 0 | 2 |
| 1 | 0x646dd7 | 0x646dd7 | 1 | 1 |
| 2 | 0x646db9 | 0x646dd5 | 1 | 1 |
| 3 | 0x646dd9 | 0x646df6 | 2 | 2 |
| 4 | 0x646e0d | 0x646e0d | 1 | 1 |
| 5 | 0x646df8 | 0x646e0b | 1 | 1 |
| 6 | 0x646e0f | 0x646e23 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 6 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x646b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646d70["FUN_00646d70"]
    FUN_00646ec0_caller["FUN_00646ec0"]
    FUN_00646ec0_caller --> FUN_00646d70
    FUN_0064a5f6_caller["FUN_0064a5f6"]
    FUN_0064a5f6_caller --> FUN_00646d70
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00646d70 -->|"call"| FUN_0061a390_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00646d70 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_00646d70 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00646d70 -->|"call"| FUN_0061a5a0_callee
    FUN_00646b70_callee["FUN_00646b70"]
    FUN_00646d70 -->|"call"| FUN_00646b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00646ec0` | `—` | `0x646ec0` |
| `FUN_0064a5f6` | `—` | `0x64a5f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x646d8f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x646da4` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x646dd0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x646de3` | No | No |  |
| `FUN_00646b70` | `—` | `0x646b70` | `0x646e06` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x646f0d` | FUN_00646ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a731` | FUN_0064a5f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
