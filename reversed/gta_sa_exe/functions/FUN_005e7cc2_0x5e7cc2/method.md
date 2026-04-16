# Function: `FUN_005e7cc2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e7cc2` |
| **Signature** | `undefined FUN_005e7cc2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5e7cc2\n0x5e7cc5"]
    BB1["Block 1\n0x5e7cce\n0x5e7d16"]
    BB2["Block 2\n0x5e7d18\n0x5e7d1b"]
    BB3["Block 3\n0x5e7d23\n0x5e7d2c"]
    BB4["Block 4\n0x5e7d2e\n0x5e7d2e"]
    BB5["Block 5\n0x5e7d1d\n0x5e7d21"]
    BB6["Block 6\n0x5e7d34\n0x5e7d3b"]
    BB7["Block 7\n0x5e7d3d\n0x5e7d5c"]
    BB8["Block 8\n0x5e7d62\n0x5e7d64"]
    BB9["Block 9\n0x5e7d66\n0x5e7d69"]
    BB10["Block 10\n0x5e7e1e\n0x5e7e54"]
    BB11["Block 11\n0x5e7d6f\n0x5e7d76"]
    BB12["Block 12\n0x5e7d78\n0x5e7d82"]
    BB13["Block 13\n0x5e7d87\n0x5e7d9b"]
    BB14["Block 14\n0x5e7da5\n0x5e7dab"]
    BB15["Block 15\n0x5e7dad\n0x5e7dc0"]
    BB16["Block 16\n0x5e7df5\n0x5e7df9"]
    BB17["Block 17\n0x5e7dc2\n0x5e7df2"]
    BB18["Block 18\n0x5e7d9d\n0x5e7da3"]
    BB19["Block 19\n0x5e7dfb\n0x5e7e1b"]
    BB20["Block 20\n0x5e7cc7\n0x5e7ccb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e7cc2 | 0x5e7cc5 | 0 | 2 |
| 1 | 0x5e7cce | 0x5e7d16 | 1 | 2 |
| 2 | 0x5e7d18 | 0x5e7d1b | 1 | 2 |
| 3 | 0x5e7d23 | 0x5e7d2c | 1 | 2 |
| 4 | 0x5e7d2e | 0x5e7d2e | 1 | 1 |
| 5 | 0x5e7d1d | 0x5e7d21 | 2 | 1 |
| 6 | 0x5e7d34 | 0x5e7d3b | 3 | 2 |
| 7 | 0x5e7d3d | 0x5e7d5c | 1 | 1 |
| 8 | 0x5e7d62 | 0x5e7d64 | 2 | 2 |
| 9 | 0x5e7d66 | 0x5e7d69 | 1 | 2 |
| 10 | 0x5e7e1e | 0x5e7e54 | 1 | 0 |
| 11 | 0x5e7d6f | 0x5e7d76 | 2 | 2 |
| 12 | 0x5e7d78 | 0x5e7d82 | 1 | 1 |
| 13 | 0x5e7d87 | 0x5e7d9b | 2 | 2 |
| 14 | 0x5e7da5 | 0x5e7dab | 1 | 2 |
| 15 | 0x5e7dad | 0x5e7dc0 | 1 | 2 |
| 16 | 0x5e7df5 | 0x5e7df9 | 2 | 1 |
| 17 | 0x5e7dc2 | 0x5e7df2 | 1 | 0 |
| 18 | 0x5e7d9d | 0x5e7da3 | 1 | 1 |
| 19 | 0x5e7dfb | 0x5e7e1b | 2 | 0 |
| 20 | 0x5e7cc7 | 0x5e7ccb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_EAX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `puVar1` | local | 1 |
| `uVar4` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60b460, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x50bfb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5dfdf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x50bfb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5dfdf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| call_arg | callee: (ram, 0x5dfdf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e7cc2["FUN_005e7cc2"]
    FUN_00401697_caller["FUN_00401697"]
    FUN_00401697_caller --> FUN_005e7cc2
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005e7cc2 -->|"call"| FUN_00571b70_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_005e7cc2 -->|"call"| FUN_005e6080_callee
    FUN_0060b460_callee["FUN_0060b460"]
    FUN_005e7cc2 -->|"call"| FUN_0060b460_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e7cc2 -->|"call"| FUN_00743c60_callee
    FUN_0050bfb0_callee["FUN_0050bfb0"]
    FUN_005e7cc2 -->|"call"| FUN_0050bfb0_callee
    FUN_005dfdf0_callee["FUN_005dfdf0"]
    FUN_005e7cc2 -->|"call"| FUN_005dfdf0_callee
    FUN_0050bfb0_callee["FUN_0050bfb0"]
    FUN_005e7cc2 -->|"call"| FUN_0050bfb0_callee
    FUN_005dfdf0_callee["FUN_005dfdf0"]
    FUN_005e7cc2 -->|"call"| FUN_005dfdf0_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_005e7cc2 -->|"call"| FUN_005e6080_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e7cc2 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e7cc2 -->|"call"| FUN_005e61f0_callee
    FUN_005dfdf0_callee["FUN_005dfdf0"]
    FUN_005e7cc2 -->|"call"| FUN_005dfdf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401697` | `—` | `0x401697` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5e7cd9` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x5e7d82` | No | No |  |
| `FUN_0060b460` | `—` | `0x60b460` | `0x5e7d93` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e7db0` | No | No |  |
| `FUN_0050bfb0` | `—` | `0x50bfb0` | `0x5e7dcd` | No | No |  |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` | `0x5e7de9` | No | No |  |
| `FUN_0050bfb0` | `—` | `0x50bfb0` | `0x5e7e00` | No | No |  |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` | `0x5e7e12` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x5e7e2d` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e7e35` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e7e43` | No | No |  |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` | `0x5e7e4b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40169d` | FUN_00401697 | — | UNCONDITIONAL_CALL | Yes | Yes |
