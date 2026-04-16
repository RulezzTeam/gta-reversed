# Function: `FUN_007dcd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dcd90` |
| **Signature** | `undefined FUN_007dcd90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcd90\n0x7dcda1"]
    BB1["Block 1\n0x7dcda7\n0x7dcdba"]
    BB2["Block 2\n0x7dcdc0\n0x7dcdc6"]
    BB3["Block 3\n0x7dcdcc\n0x7dcdcf"]
    BB4["Block 4\n0x7dcdd5\n0x7dcdde"]
    BB5["Block 5\n0x7dcee7\n0x7dceed"]
    BB6["Block 6\n0x7dcef3\n0x7dcf06"]
    BB7["Block 7\n0x7dcf0c\n0x7dcf0e"]
    BB8["Block 8\n0x7dcf10\n0x7dcf13"]
    BB9["Block 9\n0x7dcf25\n0x7dcf25"]
    BB10["Block 10\n0x7dcf15\n0x7dcf1a"]
    BB11["Block 11\n0x7dcf1c\n0x7dcf1c"]
    BB12["Block 12\n0x7dcf1c\n0x7dcf1c"]
    BB13["Block 13\n0x7dcf1e\n0x7dcf23"]
    BB14["Block 14\n0x7dcf27\n0x7dcf6d"]
    BB15["Block 15\n0x7dcf6f\n0x7dcf71"]
    BB16["Block 16\n0x7dcf73\n0x7dcf87"]
    BB17["Block 17\n0x7dcf8a\n0x7dcf8c"]
    BB18["Block 18\n0x7dcf8e\n0x7dcf96"]
    BB19["Block 19\n0x7dcf99\n0x7dcfda"]
    BB20["Block 20\n0x7dcfdb\n0x7dcffa"]
    BB21["Block 21\n0x7dcde8\n0x7dcde8"]
    BB22["Block 22\n0x7dcde8\n0x7dcde8"]
    BB23["Block 23\n0x7dcdea\n0x7dce64"]
    BB24["Block 24\n0x7dce66\n0x7dce7a"]
    BB25["Block 25\n0x7dce7d\n0x7dcee6"]
    BB26["Block 26\n0x7dcffb\n0x7dd010"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB26
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dcd90 | 0x7dcda1 | 0 | 2 |
| 1 | 0x7dcda7 | 0x7dcdba | 1 | 2 |
| 2 | 0x7dcdc0 | 0x7dcdc6 | 1 | 2 |
| 3 | 0x7dcdcc | 0x7dcdcf | 1 | 2 |
| 4 | 0x7dcdd5 | 0x7dcdde | 1 | 2 |
| 5 | 0x7dcee7 | 0x7dceed | 3 | 2 |
| 6 | 0x7dcef3 | 0x7dcf06 | 1 | 2 |
| 7 | 0x7dcf0c | 0x7dcf0e | 1 | 2 |
| 8 | 0x7dcf10 | 0x7dcf13 | 1 | 2 |
| 9 | 0x7dcf25 | 0x7dcf25 | 2 | 1 |
| 10 | 0x7dcf15 | 0x7dcf1a | 1 | 1 |
| 11 | 0x7dcf1c | 0x7dcf1c | 2 | 2 |
| 12 | 0x7dcf1c | 0x7dcf1c | 1 | 2 |
| 13 | 0x7dcf1e | 0x7dcf23 | 2 | 1 |
| 14 | 0x7dcf27 | 0x7dcf6d | 2 | 2 |
| 15 | 0x7dcf6f | 0x7dcf71 | 1 | 2 |
| 16 | 0x7dcf73 | 0x7dcf87 | 1 | 1 |
| 17 | 0x7dcf8a | 0x7dcf8c | 3 | 2 |
| 18 | 0x7dcf8e | 0x7dcf96 | 1 | 1 |
| 19 | 0x7dcf99 | 0x7dcfda | 2 | 0 |
| 20 | 0x7dcfdb | 0x7dcffa | 2 | 0 |
| 21 | 0x7dcde8 | 0x7dcde8 | 2 | 2 |
| 22 | 0x7dcde8 | 0x7dcde8 | 1 | 2 |
| 23 | 0x7dcdea | 0x7dce64 | 2 | 2 |
| 24 | 0x7dce66 | 0x7dce7a | 1 | 1 |
| 25 | 0x7dce7d | 0x7dcee6 | 2 | 0 |
| 26 | 0x7dcffb | 0x7dd010 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_18` | local | 16 |
| `iVar3` | local | 1 |
| `iVar5` | local | 4 |
| `iVar6` | local | 7 |
| `param_1` | param | 36 |
| `param_2` | param | 35 |
| `param_3` | param | 36 |
| `param_5` | param | 36 |
| `pcVar4` | local | 1 |
| `pcVar8` | local | 6 |
| `uVar2` | local | 1 |
| `uVar7` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dcab0, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7db570, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7db810, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7dcab0, 8) |
| call_arg | callee: (ram, 0x7da8c0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7daa50, 8) |
| call_arg | callee: (ram, 0x7da8c0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007dcd90["FUN_007dcd90"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007dcd90
    FUN_007d0250_caller["FUN_007d0250"]
    FUN_007d0250_caller --> FUN_007dcd90
    FUN_007dcab0_callee["FUN_007dcab0"]
    FUN_007dcd90 -->|"call"| FUN_007dcab0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007dcd90 -->|"call"| FUN_007dec70_callee
    FUN_007db570_callee["FUN_007db570"]
    FUN_007dcd90 -->|"call"| FUN_007db570_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcd90 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcd90 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dcd90 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dcd90 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dcd90 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcd90 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dcd90 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcd90 -->|"call"| FUN_007d2be0_callee
    FUN_007db810_callee["FUN_007db810"]
    FUN_007dcd90 -->|"call"| FUN_007db810_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcd90 -->|"call"| FUN_007d2be0_callee
    FUN_007dcab0_callee["FUN_007dcab0"]
    FUN_007dcd90 -->|"call"| FUN_007dcab0_callee
    FUN_007da8c0_callee["FUN_007da8c0"]
    FUN_007dcd90 -->|"call"| FUN_007da8c0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcd90 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcd90 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |
| `FUN_007d0250` | `—` | `0x7d0250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dcab0` | `—` | `0x7dcab0` | `0x7dcdae` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7dcdf5` | No | No |  |
| `FUN_007db570` | `—` | `0x7db570` | `0x7dce07` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dce37` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dce44` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dce4a` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dce57` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dce6d` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dce75` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dce8d` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dce9a` | No | No |  |
| `FUN_007db810` | `—` | `0x7db810` | `0x7dcea5` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dced7` | No | No |  |
| `FUN_007dcab0` | `—` | `0x7dcab0` | `0x7dcefa` | No | No |  |
| `FUN_007da8c0` | `—` | `0x7da8c0` | `0x7dcf31` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dcf3e` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dcf4b` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dcf51` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dcf5e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dcf76` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dcf82` | No | No |  |
| `FUN_007daa50` | `—` | `0x7daa50` | `0x7dcf91` | No | No |  |
| `FUN_007da8c0` | `—` | `0x7da8c0` | `0x7dcfa5` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dcfb2` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7dcfbd` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7dcfcb` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dcfe1` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7dcfeb` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dd001` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0185` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d02ac` | FUN_007d0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
