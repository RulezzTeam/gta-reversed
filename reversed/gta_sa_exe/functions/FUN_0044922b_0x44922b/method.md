# Function: `FUN_0044922b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44922b` |
| **Signature** | `undefined FUN_0044922b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x44922b\n0x449238"]
    BB1["Block 1\n0x44923e\n0x449246"]
    BB2["Block 2\n0x449250\n0x449267"]
    BB3["Block 3\n0x44926d\n0x449272"]
    BB4["Block 4\n0x449278\n0x44927c"]
    BB5["Block 5\n0x449282\n0x44928c"]
    BB6["Block 6\n0x449292\n0x4492a2"]
    BB7["Block 7\n0x4492b0\n0x4492eb"]
    BB8["Block 8\n0x4492f1\n0x4492f9"]
    BB9["Block 9\n0x4492fb\n0x4492fb"]
    BB10["Block 10\n0x4492fe\n0x449312"]
    BB11["Block 11\n0x449319\n0x449319"]
    BB12["Block 12\n0x449314\n0x449317"]
    BB13["Block 13\n0x44931c\n0x4493b4"]
    BB14["Block 14\n0x4493b8\n0x4493bf"]
    BB15["Block 15\n0x4493cd\n0x4493cf"]
    BB16["Block 16\n0x4493d5\n0x4493dc"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB7
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44922b | 0x449238 | 0 | 2 |
| 1 | 0x44923e | 0x449246 | 1 | 1 |
| 2 | 0x449250 | 0x449267 | 2 | 2 |
| 3 | 0x44926d | 0x449272 | 1 | 2 |
| 4 | 0x449278 | 0x44927c | 1 | 2 |
| 5 | 0x449282 | 0x44928c | 1 | 2 |
| 6 | 0x449292 | 0x4492a2 | 1 | 2 |
| 7 | 0x4492b0 | 0x4492eb | 2 | 2 |
| 8 | 0x4492f1 | 0x4492f9 | 1 | 2 |
| 9 | 0x4492fb | 0x4492fb | 1 | 1 |
| 10 | 0x4492fe | 0x449312 | 2 | 2 |
| 11 | 0x449319 | 0x449319 | 1 | 1 |
| 12 | 0x449314 | 0x449317 | 1 | 1 |
| 13 | 0x44931c | 0x4493b4 | 2 | 1 |
| 14 | 0x4493b8 | 0x4493bf | 2 | 2 |
| 15 | 0x4493cd | 0x4493cf | 6 | 2 |
| 16 | 0x4493d5 | 0x4493dc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar8` | local | 2 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `iStack0000000c` | local | 8 |
| `iStack00000010` | local | 11 |
| `iVar11` | local | 15 |
| `iVar12` | local | 5 |
| `iVar13` | local | 2 |
| `in_ECX` | local | 1 |
| `in_stack_00000054` | local | 10 |
| `pfVar10` | local | 3 |
| `psVar7` | local | 1 |
| `puVar9` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x448ee0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4487d0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044922b["FUN_0044922b"]
    FUN_0040209a_caller["FUN_0040209a"]
    FUN_0040209a_caller --> FUN_0044922b
    FUN_00448ee0_callee["FUN_00448ee0"]
    FUN_0044922b -->|"call"| FUN_00448ee0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0044922b -->|"call"| FUN_00535300_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0044922b -->|"call"| FUN_0059c890_callee
    FUN_004487d0_callee["FUN_004487d0"]
    FUN_0044922b -->|"call"| FUN_004487d0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0044922b -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040209a` | `—` | `0x40209a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448ee0` | `—` | `0x448ee0` | `0x449285` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x449294` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4492c3` | No | No |  |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x4492e4` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x44933b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4020ab` | FUN_0040209a | — | UNCONDITIONAL_CALL | Yes | Yes |
