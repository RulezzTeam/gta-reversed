# Function: `FUN_00513e4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x513e4d` |
| **Signature** | `undefined FUN_00513e4d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x513e4d\n0x513e57"]
    BB1["Block 1\n0x513e59\n0x513e5f"]
    BB2["Block 2\n0x513e61\n0x513e61"]
    BB3["Block 3\n0x513e67\n0x513e8e"]
    BB4["Block 4\n0x513e95\n0x513e95"]
    BB5["Block 5\n0x513e90\n0x513e93"]
    BB6["Block 6\n0x513e98\n0x513ed4"]
    BB7["Block 7\n0x513f10\n0x513fd9"]
    BB8["Block 8\n0x513ed6\n0x513edb"]
    BB9["Block 9\n0x513ee2\n0x513ee2"]
    BB10["Block 10\n0x513edd\n0x513ee0"]
    BB11["Block 11\n0x513ee5\n0x513f0b"]
    BB12["Block 12\n0x513fdb\n0x514003"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x513e4d | 0x513e57 | 0 | 2 |
| 1 | 0x513e59 | 0x513e5f | 1 | 2 |
| 2 | 0x513e61 | 0x513e61 | 1 | 1 |
| 3 | 0x513e67 | 0x513e8e | 3 | 2 |
| 4 | 0x513e95 | 0x513e95 | 1 | 1 |
| 5 | 0x513e90 | 0x513e93 | 1 | 1 |
| 6 | 0x513e98 | 0x513ed4 | 2 | 2 |
| 7 | 0x513f10 | 0x513fd9 | 1 | 1 |
| 8 | 0x513ed6 | 0x513edb | 1 | 2 |
| 9 | 0x513ee2 | 0x513ee2 | 1 | 1 |
| 10 | 0x513edd | 0x513ee0 | 1 | 1 |
| 11 | 0x513ee5 | 0x513f0b | 2 | 1 |
| 12 | 0x513fdb | 0x514003 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `in_stack_00000014` | local | 9 |
| `in_stack_00000018` | local | 9 |
| `in_stack_0000001c` | local | 9 |
| `in_stack_00000020` | local | 8 |
| `in_stack_00000024` | local | 8 |
| `in_stack_00000028` | local | 8 |
| `in_stack_0000002c` | local | 8 |
| `in_stack_00000030` | local | 8 |
| `in_stack_0000003c` | local | 7 |
| `pfVar6` | local | 3 |
| `puVar7` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x73e240, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (const, 0x67, 4) |
| global_write | addr: (stack, 0x3c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00513e4d["FUN_00513e4d"]
    FUN_00407e0f_caller["FUN_00407e0f"]
    FUN_00407e0f_caller --> FUN_00513e4d
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00513e4d -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00513e4d -->|"call"| FUN_00743c60_callee
    FUN_0073e240_callee["FUN_0073e240"]
    FUN_00513e4d -->|"call"| FUN_0073e240_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00513e4d -->|"call"| FUN_0059c730_callee
    None_callee[""]
    FUN_00513e4d -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513e4d -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407e0f` | `—` | `0x407e0f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x513e7a` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x513e81` | No | No |  |
| `FUN_0073e240` | `—` | `0x73e240` | `0x513ec8` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x513f23` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x513f37` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x513ff5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407e1f` | FUN_00407e0f | — | UNCONDITIONAL_CALL | Yes | Yes |
