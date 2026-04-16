# Function: `FUN_006c34e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c34e6` |
| **Signature** | `undefined FUN_006c34e6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6c34e6\n0x6c3589"]
    BB1["Block 1\n0x6c358b\n0x6c35f1"]
    BB2["Block 2\n0x6c35f5\n0x6c3600"]
    BB3["Block 3\n0x6c3606\n0x6c363e"]
    BB4["Block 4\n0x6c3640\n0x6c3661"]
    BB5["Block 5\n0x6c3668\n0x6c367c"]
    BB6["Block 6\n0x6c367e\n0x6c367e"]
    BB7["Block 7\n0x6c3680\n0x6c3708"]
    BB8["Block 8\n0x6c370e\n0x6c3716"]
    BB9["Block 9\n0x6c3720\n0x6c37a4"]
    BB10["Block 10\n0x6c37a6\n0x6c37ab"]
    BB11["Block 11\n0x6c37b2\n0x6c37b2"]
    BB12["Block 12\n0x6c37ad\n0x6c37b0"]
    BB13["Block 13\n0x6c37b5\n0x6c37ef"]
    BB14["Block 14\n0x6c37f6\n0x6c3945"]
    BB15["Block 15\n0x6c394b\n0x6c3955"]
    BB16["Block 16\n0x6c395b\n0x6c39e1"]
    BB17["Block 17\n0x6c3a04\n0x6c3a16"]
    BB18["Block 18\n0x6c39e3\n0x6c3a02"]
    BB19["Block 19\n0x6c3a18\n0x6c3a3a"]
    BB20["Block 20\n0x6c3a41\n0x6c3a41"]
    BB21["Block 21\n0x6c3a3c\n0x6c3a3f"]
    BB22["Block 22\n0x6c3a44\n0x6c3a6d"]
    BB23["Block 23\n0x6c3a6f\n0x6c3a77"]
    BB24["Block 24\n0x6c3a85\n0x6c3a8f"]
    BB25["Block 25\n0x6c3a79\n0x6c3a83"]
    BB26["Block 26\n0x6c3a93\n0x6c3ada"]
    BB27["Block 27\n0x6c3adf\n0x6c3aec"]
    BB28["Block 28\n0x6c3af1\n0x6c3af9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c34e6 | 0x6c3589 | 0 | 2 |
| 1 | 0x6c358b | 0x6c35f1 | 1 | 1 |
| 2 | 0x6c35f5 | 0x6c3600 | 2 | 2 |
| 3 | 0x6c3606 | 0x6c363e | 1 | 2 |
| 4 | 0x6c3640 | 0x6c3661 | 1 | 1 |
| 5 | 0x6c3668 | 0x6c367c | 2 | 2 |
| 6 | 0x6c367e | 0x6c367e | 1 | 1 |
| 7 | 0x6c3680 | 0x6c3708 | 2 | 2 |
| 8 | 0x6c370e | 0x6c3716 | 1 | 1 |
| 9 | 0x6c3720 | 0x6c37a4 | 2 | 2 |
| 10 | 0x6c37a6 | 0x6c37ab | 1 | 2 |
| 11 | 0x6c37b2 | 0x6c37b2 | 1 | 1 |
| 12 | 0x6c37ad | 0x6c37b0 | 1 | 1 |
| 13 | 0x6c37b5 | 0x6c37ef | 2 | 1 |
| 14 | 0x6c37f6 | 0x6c3945 | 2 | 2 |
| 15 | 0x6c394b | 0x6c3955 | 2 | 2 |
| 16 | 0x6c395b | 0x6c39e1 | 1 | 2 |
| 17 | 0x6c3a04 | 0x6c3a16 | 1 | 1 |
| 18 | 0x6c39e3 | 0x6c3a02 | 1 | 1 |
| 19 | 0x6c3a18 | 0x6c3a3a | 2 | 2 |
| 20 | 0x6c3a41 | 0x6c3a41 | 1 | 1 |
| 21 | 0x6c3a3c | 0x6c3a3f | 1 | 1 |
| 22 | 0x6c3a44 | 0x6c3a6d | 2 | 2 |
| 23 | 0x6c3a6f | 0x6c3a77 | 1 | 2 |
| 24 | 0x6c3a85 | 0x6c3a8f | 1 | 1 |
| 25 | 0x6c3a79 | 0x6c3a83 | 1 | 1 |
| 26 | 0x6c3a93 | 0x6c3ada | 2 | 1 |
| 27 | 0x6c3adf | 0x6c3aec | 3 | 1 |
| 28 | 0x6c3af1 | 0x6c3af9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000004` | local | 21 |
| `fStack00000008` | local | 24 |
| `fStack0000000c` | local | 22 |
| `fStack00000010` | local | 20 |
| `fStack00000014` | local | 19 |
| `fStack00000018` | local | 19 |
| `fStack0000001c` | local | 20 |
| `fVar1` | local | 2 |
| `fVar6` | local | 5 |
| `fVar7` | local | 5 |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `iVar5` | local | 9 |
| `in_stack_00000048` | local | 19 |
| `in_stack_0000004c` | local | 19 |
| `in_stack_00000050` | local | 18 |
| `in_stack_00000054` | local | 18 |
| `in_stack_00000058` | local | 18 |
| `in_stack_0000005c` | local | 18 |
| `in_stack_00000060` | local | 18 |
| `in_stack_00000064` | local | 18 |
| `in_stack_00000068` | local | 18 |
| `in_stack_0000006c` | local | 18 |
| `in_stack_00000070` | local | 18 |
| `in_stack_00000074` | local | 18 |
| `in_stack_00000078` | local | 17 |
| `in_stack_0000007c` | local | 17 |
| `in_stack_00000080` | local | 17 |
| `in_stack_00000088` | local | 17 |
| `in_stack_0000008c` | local | 17 |
| `in_stack_00000090` | local | 18 |
| `in_stack_00000098` | local | 18 |
| `in_stack_000000ac` | local | 19 |
| `in_stack_000000b4` | local | 19 |
| `in_stack_000000c0` | local | 18 |
| `in_stack_000000e4` | local | 17 |
| `in_stack_000000e8` | local | 17 |
| `in_stack_000000ec` | local | 17 |
| `in_stack_000000f0` | local | 17 |
| `in_stack_000000f4` | local | 17 |
| `in_stack_000000f8` | local | 17 |
| `in_stack_000000fc` | local | 17 |
| `in_stack_00000100` | local | 19 |
| `in_stack_00000104` | local | 19 |
| `in_stack_00000108` | local | 18 |
| `in_stack_0000010c` | local | 17 |
| `pfVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x53cea0, 8) |
| call_arg | callee: (ram, 0x53cb00, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x506f00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c34e6["FUN_006c34e6"]
    FUN_00401c83_caller["FUN_00401c83"]
    FUN_00401c83_caller --> FUN_006c34e6
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006c34e6 -->|"call"| FUN_004ab290_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006c34e6 -->|"call"| FUN_00821b40_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006c34e6 -->|"call"| FUN_0059c890_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006c34e6 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_006c34e6 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006c34e6 -->|"call"| FUN_004aa440_callee
    FUN_0053cea0_callee["FUN_0053cea0"]
    FUN_006c34e6 -->|"call"| FUN_0053cea0_callee
    FUN_0053cb00_callee["FUN_0053cb00"]
    FUN_006c34e6 -->|"call"| FUN_0053cb00_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006c34e6 -->|"call"| FUN_004ab290_callee
    None_callee[""]
    FUN_006c34e6 -->|"call"| None_callee
    None_callee[""]
    FUN_006c34e6 -->|"call"| None_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_006c34e6 -->|"call"| FUN_00601070_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006c34e6 -->|"call"| FUN_004aa440_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_006c34e6 -->|"call"| FUN_004e2bb0_callee
    FUN_00506f00_callee["FUN_00506f00"]
    FUN_006c34e6 -->|"call"| FUN_00506f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401c83` | `—` | `0x401c83` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6c3630` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c366f` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6c3793` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c3808` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6c38af` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6c3939` | No | No |  |
| `FUN_0053cea0` | `—` | `0x53cea0` | `0x6c3978` | No | No |  |
| `FUN_0053cb00` | `—` | `0x53cb00` | `0x6c3986` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6c39bf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c3a0f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6c3a16` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x6c3a66` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6c3abe` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x6c3ada` | No | No |  |
| `FUN_00506f00` | `—` | `0x506f00` | `0x6c3aec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401c89` | FUN_00401c83 | — | UNCONDITIONAL_CALL | Yes | Yes |
