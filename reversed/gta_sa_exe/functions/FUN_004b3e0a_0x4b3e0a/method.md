# Function: `FUN_004b3e0a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3e0a` |
| **Signature** | `undefined FUN_004b3e0a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3e0a\n0x4b3e0c"]
    BB1["Block 1\n0x4b3e0e\n0x4b3e13"]
    BB2["Block 2\n0x4b3e15\n0x4b3e18"]
    BB3["Block 3\n0x4b3e1a\n0x4b3e1d"]
    BB4["Block 4\n0x4b3e1f\n0x4b3e29"]
    BB5["Block 5\n0x4b3e2d\n0x4b3e3c"]
    BB6["Block 6\n0x4b3e42\n0x4b3e47"]
    BB7["Block 7\n0x4b3efd\n0x4b3f04"]
    BB8["Block 8\n0x4b3e4d\n0x4b3e55"]
    BB9["Block 9\n0x4b3e57\n0x4b3e57"]
    BB10["Block 10\n0x4b3e5a\n0x4b3e62"]
    BB11["Block 11\n0x4b3e64\n0x4b3e64"]
    BB12["Block 12\n0x4b3e67\n0x4b3e6f"]
    BB13["Block 13\n0x4b3e71\n0x4b3e71"]
    BB14["Block 14\n0x4b3e74\n0x4b3e79"]
    BB15["Block 15\n0x4b3e7b\n0x4b3e7b"]
    BB16["Block 16\n0x4b3e7e\n0x4b3ef3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3e0a | 0x4b3e0c | 0 | 2 |
| 1 | 0x4b3e0e | 0x4b3e13 | 1 | 2 |
| 2 | 0x4b3e15 | 0x4b3e18 | 1 | 2 |
| 3 | 0x4b3e1a | 0x4b3e1d | 1 | 2 |
| 4 | 0x4b3e1f | 0x4b3e29 | 3 | 1 |
| 5 | 0x4b3e2d | 0x4b3e3c | 3 | 2 |
| 6 | 0x4b3e42 | 0x4b3e47 | 1 | 2 |
| 7 | 0x4b3efd | 0x4b3f04 | 2 | 0 |
| 8 | 0x4b3e4d | 0x4b3e55 | 1 | 2 |
| 9 | 0x4b3e57 | 0x4b3e57 | 1 | 1 |
| 10 | 0x4b3e5a | 0x4b3e62 | 2 | 2 |
| 11 | 0x4b3e64 | 0x4b3e64 | 1 | 1 |
| 12 | 0x4b3e67 | 0x4b3e6f | 2 | 2 |
| 13 | 0x4b3e71 | 0x4b3e71 | 1 | 1 |
| 14 | 0x4b3e74 | 0x4b3e79 | 2 | 2 |
| 15 | 0x4b3e7b | 0x4b3e7b | 1 | 1 |
| 16 | 0x4b3e7e | 0x4b3ef3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000014` | local | 3 |
| `fStack00000018` | local | 3 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `in_AL` | local | 1 |
| `in_stack_00000010` | local | 3 |
| `pfVar3` | local | 3 |
| `pfVar4` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44e480, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b3e0a["FUN_004b3e0a"]
    thunk_FUN_004b3e0a_caller["thunk_FUN_004b3e0a"]
    thunk_FUN_004b3e0a_caller --> FUN_004b3e0a
    FUN_0044e480_callee["FUN_0044e480"]
    FUN_004b3e0a -->|"call"| FUN_0044e480_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_004b3e0a -->|"call"| FUN_005429f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004b3e0a` | `—` | `0x406365` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044e480` | `—` | `0x44e480` | `0x4b3e94` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x4b3ee7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40636a` | thunk_FUN_004b3e0a | — | UNCONDITIONAL_CALL | Yes | Yes |
