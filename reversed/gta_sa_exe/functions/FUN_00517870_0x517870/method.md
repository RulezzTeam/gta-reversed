# Function: `FUN_00517870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517870` |
| **Signature** | `undefined FUN_00517870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x517870\n0x517895"]
    BB1["Block 1\n0x517897\n0x517897"]
    BB2["Block 2\n0x51789d\n0x5178a8"]
    BB3["Block 3\n0x5178aa\n0x5178af"]
    BB4["Block 4\n0x5178b1\n0x5178b7"]
    BB5["Block 5\n0x5178bb\n0x5178c5"]
    BB6["Block 6\n0x5178c7\n0x5178e0"]
    BB7["Block 7\n0x517907\n0x51790f"]
    BB8["Block 8\n0x517927\n0x51792e"]
    BB9["Block 9\n0x517930\n0x517934"]
    BB10["Block 10\n0x517936\n0x51793e"]
    BB11["Block 11\n0x517911\n0x517918"]
    BB12["Block 12\n0x51791a\n0x517925"]
    BB13["Block 13\n0x5178e2\n0x5178e6"]
    BB14["Block 14\n0x5178e8\n0x5178f2"]
    BB15["Block 15\n0x5178f4\n0x5178f6"]
    BB16["Block 16\n0x5178f8\n0x5178fc"]
    BB17["Block 17\n0x517940\n0x517940"]
    BB18["Block 18\n0x5178fe\n0x517905"]
    BB19["Block 19\n0x517944\n0x517947"]
    BB20["Block 20\n0x517949\n0x517964"]
    BB21["Block 21\n0x517967\n0x517973"]
    BB22["Block 22\n0x517975\n0x517981"]
    BB23["Block 23\n0x517983\n0x517987"]
    BB24["Block 24\n0x517989\n0x517996"]
    BB25["Block 25\n0x51799b\n0x5179a3"]
    BB26["Block 26\n0x5179a5\n0x5179b7"]
    BB27["Block 27\n0x5179ba\n0x5179c0"]
    BB28["Block 28\n0x5179c2\n0x5179d4"]
    BB29["Block 29\n0x5179d7\n0x5179dd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517870 | 0x517895 | 0 | 2 |
| 1 | 0x517897 | 0x517897 | 1 | 1 |
| 2 | 0x51789d | 0x5178a8 | 2 | 2 |
| 3 | 0x5178aa | 0x5178af | 1 | 2 |
| 4 | 0x5178b1 | 0x5178b7 | 1 | 1 |
| 5 | 0x5178bb | 0x5178c5 | 3 | 2 |
| 6 | 0x5178c7 | 0x5178e0 | 1 | 2 |
| 7 | 0x517907 | 0x51790f | 1 | 2 |
| 8 | 0x517927 | 0x51792e | 1 | 2 |
| 9 | 0x517930 | 0x517934 | 1 | 2 |
| 10 | 0x517936 | 0x51793e | 1 | 1 |
| 11 | 0x517911 | 0x517918 | 1 | 2 |
| 12 | 0x51791a | 0x517925 | 1 | 1 |
| 13 | 0x5178e2 | 0x5178e6 | 1 | 2 |
| 14 | 0x5178e8 | 0x5178f2 | 1 | 2 |
| 15 | 0x5178f4 | 0x5178f6 | 2 | 2 |
| 16 | 0x5178f8 | 0x5178fc | 1 | 2 |
| 17 | 0x517940 | 0x517940 | 2 | 1 |
| 18 | 0x5178fe | 0x517905 | 1 | 1 |
| 19 | 0x517944 | 0x517947 | 9 | 2 |
| 20 | 0x517949 | 0x517964 | 1 | 1 |
| 21 | 0x517967 | 0x517973 | 2 | 2 |
| 22 | 0x517975 | 0x517981 | 1 | 2 |
| 23 | 0x517983 | 0x517987 | 1 | 2 |
| 24 | 0x517989 | 0x517996 | 1 | 1 |
| 25 | 0x51799b | 0x5179a3 | 2 | 2 |
| 26 | 0x5179a5 | 0x5179b7 | 1 | 1 |
| 27 | 0x5179ba | 0x5179c0 | 4 | 2 |
| 28 | 0x5179c2 | 0x5179d4 | 1 | 1 |
| 29 | 0x5179d7 | 0x5179dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `fStack_8` | local | 6 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6029c0, 8) |
| call_arg | callee: (ram, 0x6028a0, 8) |
| call_arg | callee: (ram, 0x517770, 8) |
| call_arg | callee: (ram, 0x50eb50, 8) |
| call_arg | callee: (ram, 0x517770, 8) |
| call_arg | callee: (ram, 0x602960, 8) |
| call_arg | callee: (ram, 0x517770, 8) |
| call_arg | callee: (ram, 0x50a280, 8) |
| global_write | addr: (unique, 0x100001c6, 4) |
| global_write | addr: (unique, 0x100001ca, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50a280, 8) |
| global_write | addr: (unique, 0x100001ce, 4) |
| call_arg | callee: (ram, 0x517770, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50a280, 8) |
| global_write | addr: (unique, 0x100001d6, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50a280, 8) |
| global_write | addr: (unique, 0x100001da, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50a280, 8) |
| global_write | addr: (unique, 0x100001de, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00517870["FUN_00517870"]
    FUN_0051d3e0_caller["FUN_0051d3e0"]
    FUN_0051d3e0_caller --> FUN_00517870
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00517870 -->|"call"| FUN_0056e210_callee
    FUN_006029c0_callee["FUN_006029c0"]
    FUN_00517870 -->|"call"| FUN_006029c0_callee
    FUN_006028a0_callee["FUN_006028a0"]
    FUN_00517870 -->|"call"| FUN_006028a0_callee
    FUN_00517770_callee["FUN_00517770"]
    FUN_00517870 -->|"call"| FUN_00517770_callee
    FUN_0050eb50_callee["FUN_0050eb50"]
    FUN_00517870 -->|"call"| FUN_0050eb50_callee
    FUN_00517770_callee["FUN_00517770"]
    FUN_00517870 -->|"call"| FUN_00517770_callee
    FUN_00602960_callee["FUN_00602960"]
    FUN_00517870 -->|"call"| FUN_00602960_callee
    FUN_00517770_callee["FUN_00517770"]
    FUN_00517870 -->|"call"| FUN_00517770_callee
    thunk_FUN_00403961_callee["thunk_FUN_00403961"]
    FUN_00517870 -->|"call"| thunk_FUN_00403961_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00517870 -->|"call"| FUN_0056e210_callee
    thunk_FUN_00403961_callee["thunk_FUN_00403961"]
    FUN_00517870 -->|"call"| thunk_FUN_00403961_callee
    FUN_00517770_callee["FUN_00517770"]
    FUN_00517870 -->|"call"| FUN_00517770_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00517870 -->|"call"| FUN_0056e210_callee
    thunk_FUN_00403961_callee["thunk_FUN_00403961"]
    FUN_00517870 -->|"call"| thunk_FUN_00403961_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00517870 -->|"call"| FUN_0056e210_callee
    thunk_FUN_00403961_callee["thunk_FUN_00403961"]
    FUN_00517870 -->|"call"| thunk_FUN_00403961_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00517870 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051d3e0` | `—` | `0x51d3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x51787a` | No | No |  |
| `FUN_006029c0` | `—` | `0x6029c0` | `0x5178cd` | No | No |  |
| `FUN_006028a0` | `—` | `0x6028a0` | `0x5178d7` | No | No |  |
| `FUN_00517770` | `—` | `0x517770` | `0x5178eb` | No | No |  |
| `FUN_0050eb50` | `—` | `0x50eb50` | `0x517900` | No | No |  |
| `FUN_00517770` | `—` | `0x517770` | `0x517911` | No | No |  |
| `FUN_00602960` | `—` | `0x602960` | `0x517920` | No | No |  |
| `FUN_00517770` | `—` | `0x517770` | `0x517927` | No | No |  |
| `thunk_FUN_00403961` | `—` | `0x50a280` | `0x517939` | No | Yes | FUN_00403961 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x517954` | No | No |  |
| `thunk_FUN_00403961` | `—` | `0x50a280` | `0x51795f` | No | Yes | FUN_00403961 |
| `FUN_00517770` | `—` | `0x517770` | `0x51796c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x51798b` | No | No |  |
| `thunk_FUN_00403961` | `—` | `0x50a280` | `0x517996` | No | Yes | FUN_00403961 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5179a7` | No | No |  |
| `thunk_FUN_00403961` | `—` | `0x50a280` | `0x5179b2` | No | Yes | FUN_00403961 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5179c4` | No | No |  |
| `thunk_FUN_00403961` | `—` | `0x50a280` | `0x5179cf` | No | Yes | FUN_00403961 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d401` | FUN_0051d3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
