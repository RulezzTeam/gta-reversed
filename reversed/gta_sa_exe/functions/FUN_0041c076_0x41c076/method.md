# Function: `FUN_0041c076`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c076` |
| **Signature** | `undefined FUN_0041c076(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x41c076\n0x41c098"]
    BB1["Block 1\n0x41c09e\n0x41c0c1"]
    BB2["Block 2\n0x41c0c8\n0x41c0e9"]
    BB3["Block 3\n0x41c0ef\n0x41c0ef"]
    BB4["Block 4\n0x41c0eb\n0x41c0ed"]
    BB5["Block 5\n0x41c0f1\n0x41c0f7"]
    BB6["Block 6\n0x41c0fd\n0x41c122"]
    BB7["Block 7\n0x41c124\n0x41c13e"]
    BB8["Block 8\n0x41c144\n0x41c15e"]
    BB9["Block 9\n0x41c162\n0x41c169"]
    BB10["Block 10\n0x41c16e\n0x41c195"]
    BB11["Block 11\n0x41c197\n0x41c1a8"]
    BB12["Block 12\n0x41c1ad\n0x41c1f1"]
    BB13["Block 13\n0x41c20b\n0x41c20b"]
    BB14["Block 14\n0x41c1f3\n0x41c209"]
    BB15["Block 15\n0x41c20d\n0x41c23a"]
    BB16["Block 16\n0x41c23b\n0x41c241"]
    BB17["Block 17\n0x41c243\n0x41c252"]
    BB18["Block 18\n0x41c258\n0x41c279"]
    BB19["Block 19\n0x41c2c7\n0x41c2db"]
    BB20["Block 20\n0x41c2e1\n0x41c37c"]
    BB21["Block 21\n0x41c392\n0x41c392"]
    BB22["Block 22\n0x41c37e\n0x41c390"]
    BB23["Block 23\n0x41c394\n0x41c3b7"]
    BB24["Block 24\n0x41c3bc\n0x41c3c4"]
    BB25["Block 25\n0x41c27a\n0x41c2c6"]
    BB26["Block 26\n0x41c3c9\n0x41c3db"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB26
    BB1 -->|"switch case"| BB19
    BB1 -->|"switch case"| BB24
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c076 | 0x41c098 | 0 | 2 |
| 1 | 0x41c09e | 0x41c0c1 | 1 | 5 |
| 2 | 0x41c0c8 | 0x41c0e9 | 1 | 2 |
| 3 | 0x41c0ef | 0x41c0ef | 1 | 1 |
| 4 | 0x41c0eb | 0x41c0ed | 1 | 1 |
| 5 | 0x41c0f1 | 0x41c0f7 | 2 | 2 |
| 6 | 0x41c0fd | 0x41c122 | 1 | 2 |
| 7 | 0x41c124 | 0x41c13e | 1 | 2 |
| 8 | 0x41c144 | 0x41c15e | 1 | 2 |
| 9 | 0x41c162 | 0x41c169 | 2 | 1 |
| 10 | 0x41c16e | 0x41c195 | 3 | 2 |
| 11 | 0x41c197 | 0x41c1a8 | 1 | 1 |
| 12 | 0x41c1ad | 0x41c1f1 | 2 | 2 |
| 13 | 0x41c20b | 0x41c20b | 1 | 1 |
| 14 | 0x41c1f3 | 0x41c209 | 1 | 1 |
| 15 | 0x41c20d | 0x41c23a | 2 | 0 |
| 16 | 0x41c23b | 0x41c241 | 1 | 2 |
| 17 | 0x41c243 | 0x41c252 | 1 | 2 |
| 18 | 0x41c258 | 0x41c279 | 2 | 0 |
| 19 | 0x41c2c7 | 0x41c2db | 1 | 2 |
| 20 | 0x41c2e1 | 0x41c37c | 1 | 2 |
| 21 | 0x41c392 | 0x41c392 | 1 | 1 |
| 22 | 0x41c37e | 0x41c390 | 1 | 1 |
| 23 | 0x41c394 | 0x41c3b7 | 2 | 1 |
| 24 | 0x41c3bc | 0x41c3c4 | 3 | 1 |
| 25 | 0x41c27a | 0x41c2c6 | 1 | 0 |
| 26 | 0x41c3c9 | 0x41c3db | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 2 |
| `iVar2` | local | 11 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 44 |
| `pvStack_c` | local | 45 |
| `uStack_4` | local | 45 |
| `uVar1` | local | 8 |
| `uVar3` | local | 2 |
| `uVar4` | local | 6 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d1a50, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6d1aa0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x41be60, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| call_arg | callee: (ram, 0x601420, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x68c7f0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x601420, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x68c7f0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x6d1aa0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6d1a50, 8) |
| call_arg | callee: (ram, 0x6d1aa0, 8) |
| call_arg | callee: (ram, 0x6d1aa0, 8) |
| call_arg | callee: (ram, 0x6d1aa0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x41be60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0041c076["FUN_0041c076"]
    FUN_004011ef_caller["FUN_004011ef"]
    FUN_004011ef_caller --> FUN_0041c076
    FUN_006d1a50_callee["FUN_006d1a50"]
    FUN_0041c076 -->|"call"| FUN_006d1a50_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0041c076 -->|"call"| FUN_0056e210_callee
    FUN_006d1aa0_callee["FUN_006d1aa0"]
    FUN_0041c076 -->|"call"| FUN_006d1aa0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0041c076 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156d300_callee["thunk_FUN_0156d300"]
    FUN_0041c076 -->|"call"| thunk_FUN_0156d300_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_0041c076 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_0041c076 -->|"call"| FUN_0041bd90_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_0041c076 -->|"call"| FUN_005e89b0_callee
    FUN_00601420_callee["FUN_00601420"]
    FUN_0041c076 -->|"call"| FUN_00601420_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0041c076 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0041c076 -->|"call"| FUN_0056e210_callee
    FUN_0068c7f0_callee["FUN_0068c7f0"]
    FUN_0041c076 -->|"call"| FUN_0068c7f0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_0041c076 -->|"call"| FUN_00681af0_callee
    FUN_00601420_callee["FUN_00601420"]
    FUN_0041c076 -->|"call"| FUN_00601420_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0041c076 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0041c076 -->|"call"| FUN_0056e210_callee
    FUN_0068c7f0_callee["FUN_0068c7f0"]
    FUN_0041c076 -->|"call"| FUN_0068c7f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004011ef` | `—` | `0x4011ef` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1a50` | `—` | `0x6d1a50` | `0x41c0d0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41c0d9` | No | No |  |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` | `0x41c107` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41c110` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x41c11a` | No | Yes | FUN_0156d300 |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x41c12b` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x41c14b` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x41c169` | No | No |  |
| `FUN_00601420` | `—` | `0x601420` | `0x41c178` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x41c17f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41c19b` | No | No |  |
| `FUN_0068c7f0` | `—` | `0x68c7f0` | `0x41c1a8` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x41c1c3` | No | No |  |
| `FUN_00601420` | `—` | `0x601420` | `0x41c1d2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x41c1d9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41c1f7` | No | No |  |
| `FUN_0068c7f0` | `—` | `0x68c7f0` | `0x41c204` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x41c223` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x41c247` | No | No |  |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` | `0x41c262` | No | No |  |
| `FUN_006d1a50` | `—` | `0x6d1a50` | `0x41c282` | No | No |  |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` | `0x41c291` | No | No |  |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` | `0x41c2a0` | No | No |  |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` | `0x41c2af` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41c2c9` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x41c2d3` | No | Yes | FUN_0156d300 |
| `FUN_006d1a50` | `—` | `0x6d1a50` | `0x41c2e9` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x41c2f9` | No | No |  |
| `FUN_00647d10` | `—` | `0x647d10` | `0x41c30c` | No | No |  |
| `FUN_005e7cb0` | `—` | `0x5e7cb0` | `0x41c34e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x41c367` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41c380` | No | No |  |
| `FUN_006227c0` | `—` | `0x6227c0` | `0x41c38b` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x41c3a6` | No | No |  |
| `FUN_00647950` | `—` | `0x647950` | `0x41c3b7` | No | No |  |
| `FUN_006d1a50` | `—` | `0x6d1a50` | `0x41c3c4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4011f5` | FUN_004011ef | — | UNCONDITIONAL_CALL | Yes | Yes |
