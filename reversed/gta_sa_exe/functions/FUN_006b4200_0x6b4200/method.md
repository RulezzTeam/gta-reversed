# Function: `FUN_006b4200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4200` |
| **Signature** | `undefined FUN_006b4200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4200\n0x6b4219"]
    BB1["Block 1\n0x6b421b\n0x6b421b"]
    BB2["Block 2\n0x6b421e\n0x6b422b"]
    BB3["Block 3\n0x6b422d\n0x6b422d"]
    BB4["Block 4\n0x6b4230\n0x6b4241"]
    BB5["Block 5\n0x6b4243\n0x6b4243"]
    BB6["Block 6\n0x6b4246\n0x6b4255"]
    BB7["Block 7\n0x6b425c\n0x6b425c"]
    BB8["Block 8\n0x6b4257\n0x6b425a"]
    BB9["Block 9\n0x6b425f\n0x6b4291"]
    BB10["Block 10\n0x6b42b2\n0x6b42b6"]
    BB11["Block 11\n0x6b4293\n0x6b42b0"]
    BB12["Block 12\n0x6b42b8\n0x6b42e1"]
    BB13["Block 13\n0x6b42e3\n0x6b42fa"]
    BB14["Block 14\n0x6b42fc\n0x6b4326"]
    BB15["Block 15\n0x6b4343\n0x6b4343"]
    BB16["Block 16\n0x6b4328\n0x6b4341"]
    BB17["Block 17\n0x6b4348\n0x6b4372"]
    BB18["Block 18\n0x6b4391\n0x6b4391"]
    BB19["Block 19\n0x6b4374\n0x6b438f"]
    BB20["Block 20\n0x6b4399\n0x6b43a2"]
    BB21["Block 21\n0x6b43ad\n0x6b43b2"]
    BB22["Block 22\n0x6b43a4\n0x6b43ab"]
    BB23["Block 23\n0x6b43c3\n0x6b43c3"]
    BB24["Block 24\n0x6b43c7\n0x6b43c7"]
    BB25["Block 25\n0x6b43d0\n0x6b43ec"]
    BB26["Block 26\n0x6b43f6\n0x6b4401"]
    BB27["Block 27\n0x6b4403\n0x6b440a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB24
    BB26 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4200 | 0x6b4219 | 0 | 2 |
| 1 | 0x6b421b | 0x6b421b | 1 | 1 |
| 2 | 0x6b421e | 0x6b422b | 2 | 2 |
| 3 | 0x6b422d | 0x6b422d | 1 | 1 |
| 4 | 0x6b4230 | 0x6b4241 | 2 | 2 |
| 5 | 0x6b4243 | 0x6b4243 | 1 | 1 |
| 6 | 0x6b4246 | 0x6b4255 | 2 | 2 |
| 7 | 0x6b425c | 0x6b425c | 1 | 1 |
| 8 | 0x6b4257 | 0x6b425a | 1 | 1 |
| 9 | 0x6b425f | 0x6b4291 | 2 | 2 |
| 10 | 0x6b42b2 | 0x6b42b6 | 1 | 1 |
| 11 | 0x6b4293 | 0x6b42b0 | 1 | 1 |
| 12 | 0x6b42b8 | 0x6b42e1 | 2 | 2 |
| 13 | 0x6b42e3 | 0x6b42fa | 1 | 1 |
| 14 | 0x6b42fc | 0x6b4326 | 2 | 2 |
| 15 | 0x6b4343 | 0x6b4343 | 1 | 1 |
| 16 | 0x6b4328 | 0x6b4341 | 1 | 1 |
| 17 | 0x6b4348 | 0x6b4372 | 2 | 2 |
| 18 | 0x6b4391 | 0x6b4391 | 1 | 1 |
| 19 | 0x6b4374 | 0x6b438f | 1 | 1 |
| 20 | 0x6b4399 | 0x6b43a2 | 2 | 2 |
| 21 | 0x6b43ad | 0x6b43b2 | 1 | 1 |
| 22 | 0x6b43a4 | 0x6b43ab | 1 | 1 |
| 23 | 0x6b43c3 | 0x6b43c3 | 3 | 2 |
| 24 | 0x6b43c7 | 0x6b43c7 | 2 | 2 |
| 25 | 0x6b43d0 | 0x6b43ec | 1 | 1 |
| 26 | 0x6b43f6 | 0x6b4401 | 1 | 1 |
| 27 | 0x6b4403 | 0x6b440a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_18` | local | 3 |
| `iStack_1c` | local | 3 |
| `iVar5` | local | 10 |
| `iVar6` | local | 7 |
| `iVar9` | local | 5 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x6ae0d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b4200["FUN_006b4200"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_006b4200
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b4200 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b4200 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b4200 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b4200 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b4200 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b4200 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b4200 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b4200 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b4200 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b4200 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b4200 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b4200 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b4200 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b4200 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b4200 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b4200 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_006b4200 -->|"call"| thunk_FUN_00408258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b4282` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b428a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b429d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b42a5` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b42d2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b42da` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b42ed` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b42f5` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b4316` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b431e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b4332` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b433a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b4362` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b436a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b437e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b4386` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x6b43ad` | No | Yes | FUN_00408258 |
| `FUN_006ae0d0` | `—` | `0x6ae0d0` | `0x6b43e4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x630934` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
