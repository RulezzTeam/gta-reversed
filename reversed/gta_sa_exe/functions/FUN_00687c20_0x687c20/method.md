# Function: `FUN_00687c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687c20` |
| **Signature** | `undefined FUN_00687c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x687c20\n0x687c39"]
    BB1["Block 1\n0x687c3f\n0x687c47"]
    BB2["Block 2\n0x687c4d\n0x687c72"]
    BB3["Block 3\n0x687c74\n0x687c7f"]
    BB4["Block 4\n0x687cbf\n0x687ceb"]
    BB5["Block 5\n0x687c81\n0x687c8d"]
    BB6["Block 6\n0x687c8f\n0x687cbd"]
    BB7["Block 7\n0x687cf5\n0x687d16"]
    BB8["Block 8\n0x687d1c\n0x687d3f"]
    BB9["Block 9\n0x687d45\n0x687da3"]
    BB10["Block 10\n0x687e20\n0x687e57"]
    BB11["Block 11\n0x687e59\n0x687e5f"]
    BB12["Block 12\n0x687e65\n0x687e6f"]
    BB13["Block 13\n0x687da5\n0x687dc8"]
    BB14["Block 14\n0x687dca\n0x687dd0"]
    BB15["Block 15\n0x687dd6\n0x687e1e"]
    BB16["Block 16\n0x687e73\n0x687e7b"]
    BB17["Block 17\n0x687e7d\n0x687e85"]
    BB18["Block 18\n0x687e87\n0x687e87"]
    BB19["Block 19\n0x687e8a\n0x687e8f"]
    BB20["Block 20\n0x687e96\n0x687e96"]
    BB21["Block 21\n0x687e91\n0x687e94"]
    BB22["Block 22\n0x687e99\n0x687eab"]
    BB23["Block 23\n0x687eb1\n0x687ed0"]
    BB24["Block 24\n0x687ed2\n0x687eea"]
    BB25["Block 25\n0x687eee\n0x687f03"]
    BB26["Block 26\n0x687f05\n0x687f10"]
    BB27["Block 27\n0x687f12\n0x687f1a"]
    BB28["Block 28\n0x687f1f\n0x687f25"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687c20 | 0x687c39 | 0 | 2 |
| 1 | 0x687c3f | 0x687c47 | 1 | 2 |
| 2 | 0x687c4d | 0x687c72 | 1 | 2 |
| 3 | 0x687c74 | 0x687c7f | 1 | 2 |
| 4 | 0x687cbf | 0x687ceb | 2 | 1 |
| 5 | 0x687c81 | 0x687c8d | 1 | 2 |
| 6 | 0x687c8f | 0x687cbd | 1 | 1 |
| 7 | 0x687cf5 | 0x687d16 | 3 | 2 |
| 8 | 0x687d1c | 0x687d3f | 1 | 2 |
| 9 | 0x687d45 | 0x687da3 | 1 | 2 |
| 10 | 0x687e20 | 0x687e57 | 1 | 2 |
| 11 | 0x687e59 | 0x687e5f | 1 | 1 |
| 12 | 0x687e65 | 0x687e6f | 2 | 1 |
| 13 | 0x687da5 | 0x687dc8 | 1 | 2 |
| 14 | 0x687dca | 0x687dd0 | 1 | 1 |
| 15 | 0x687dd6 | 0x687e1e | 2 | 1 |
| 16 | 0x687e73 | 0x687e7b | 3 | 2 |
| 17 | 0x687e7d | 0x687e85 | 1 | 2 |
| 18 | 0x687e87 | 0x687e87 | 1 | 1 |
| 19 | 0x687e8a | 0x687e8f | 2 | 2 |
| 20 | 0x687e96 | 0x687e96 | 1 | 1 |
| 21 | 0x687e91 | 0x687e94 | 1 | 1 |
| 22 | 0x687e99 | 0x687eab | 2 | 1 |
| 23 | 0x687eb1 | 0x687ed0 | 3 | 2 |
| 24 | 0x687ed2 | 0x687eea | 1 | 1 |
| 25 | 0x687eee | 0x687f03 | 2 | 2 |
| 26 | 0x687f05 | 0x687f10 | 1 | 2 |
| 27 | 0x687f12 | 0x687f1a | 1 | 1 |
| 28 | 0x687f1f | 0x687f25 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 7 |
| `fStack_10` | local | 27 |
| `fStack_14` | local | 27 |
| `fStack_8` | local | 22 |
| `fStack_c` | local | 22 |
| `fVar1` | local | 1 |
| `fVar10` | local | 2 |
| `fVar2` | local | 7 |
| `fVar9` | local | 3 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 4 |
| `sVar4` | local | 2 |
| `sVar5` | local | 2 |
| `uStack_4` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x442020, 8) |
| call_arg | callee: (ram, 0x50bff0, 8) |
| call_arg | callee: (ram, 0x540e20, 8) |
| call_arg | callee: (ram, 0x540dc0, 8) |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x442020, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x441e10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x441e10, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61e0c0, 8) |
| call_arg | callee: (ram, 0x540720, 8) |
| call_arg | callee: (ram, 0x692610, 8) |
| call_arg | callee: (ram, 0x601230, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00687c20["FUN_00687c20"]
    FUN_00688810_caller["FUN_00688810"]
    FUN_00688810_caller --> FUN_00687c20
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00687c20 -->|"call"| FUN_00600f70_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_00687c20 -->|"call"| FUN_00609560_callee
    thunk_FUN_0156ff70_callee["thunk_FUN_0156ff70"]
    FUN_00687c20 -->|"call"| thunk_FUN_0156ff70_callee
    FUN_0050bff0_callee["FUN_0050bff0"]
    FUN_00687c20 -->|"call"| FUN_0050bff0_callee
    FUN_00540e20_callee["FUN_00540e20"]
    FUN_00687c20 -->|"call"| FUN_00540e20_callee
    FUN_00540dc0_callee["FUN_00540dc0"]
    FUN_00687c20 -->|"call"| FUN_00540dc0_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_00687c20 -->|"call"| FUN_0053fd30_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_00687c20 -->|"call"| FUN_0053fc90_callee
    thunk_FUN_0156ff70_callee["thunk_FUN_0156ff70"]
    FUN_00687c20 -->|"call"| thunk_FUN_0156ff70_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00687c20 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00687c20 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_00687c20 -->|"call"| None_callee
    None_callee[""]
    FUN_00687c20 -->|"call"| None_callee
    thunk_FUN_0040593e_callee["thunk_FUN_0040593e"]
    FUN_00687c20 -->|"call"| thunk_FUN_0040593e_callee
    thunk_FUN_0040593e_callee["thunk_FUN_0040593e"]
    FUN_00687c20 -->|"call"| thunk_FUN_0040593e_callee
    None_callee[""]
    FUN_00687c20 -->|"call"| None_callee
    FUN_0061e0c0_callee["FUN_0061e0c0"]
    FUN_00687c20 -->|"call"| FUN_0061e0c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00688810` | `—` | `0x688810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f70` | `—` | `0x600f70` | `0x687c30` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x687c4f` | No | No |  |
| `thunk_FUN_0156ff70` | `—` | `0x442020` | `0x687c75` | No | Yes | FUN_0156ff70 |
| `FUN_0050bff0` | `—` | `0x50bff0` | `0x687c86` | No | No |  |
| `FUN_00540e20` | `—` | `0x540e20` | `0x687c92` | No | No |  |
| `FUN_00540dc0` | `—` | `0x540dc0` | `0x687ca9` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x687cc1` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x687cd7` | No | No |  |
| `thunk_FUN_0156ff70` | `—` | `0x442020` | `0x687d0c` | No | Yes | FUN_0156ff70 |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x687d58` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x687d6c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x687d73` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x687d99` | No | No |  |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x687dbe` | No | Yes | FUN_0040593e |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x687e4d` | No | Yes | FUN_0040593e |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x687ea9` | No | No |  |
| `FUN_0061e0c0` | `—` | `0x61e0c0` | `0x687ef5` | No | No |  |
| `FUN_00540720` | `—` | `0x540720` | `0x687efc` | No | No |  |
| `FUN_00692610` | `—` | `0x692610` | `0x687f06` | No | No |  |
| `FUN_00601230` | `—` | `0x601230` | `0x687f1a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6888ea` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
