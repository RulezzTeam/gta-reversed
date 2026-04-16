# Function: `FUN_01155a7f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155a7f` |
| **Signature** | `undefined FUN_01155a7f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x1155a7f\n0x1155a8f"]
    BB1["Block 1\n0x1155aa2\n0x1155aa9"]
    BB2["Block 2\n0x1155aab\n0x1155ab3"]
    BB3["Block 3\n0x1155abc\n0x1155ad1"]
    BB4["Block 4\n0x1155ada\n0x1155ae1"]
    BB5["Block 5\n0x1155ae3\n0x1155ae7"]
    BB6["Block 6\n0x1155ae9\n0x1155aed"]
    BB7["Block 7\n0x1155aef\n0x1155af3"]
    BB8["Block 8\n0x1155af5\n0x1155aff"]
    BB9["Block 9\n0x1155b01\n0x1155b03"]
    BB10["Block 10\n0x1155b28\n0x1155b2b"]
    BB11["Block 11\n0x1155b05\n0x1155b11"]
    BB12["Block 12\n0x1155b13\n0x1155b1b"]
    BB13["Block 13\n0x1155b21\n0x1155b23"]
    BB14["Block 14\n0x1155ad3\n0x1155ad8"]
    BB15["Block 15\n0x1155ab5\n0x1155aba"]
    BB16["Block 16\n0x1155a91\n0x1155a94"]
    BB17["Block 17\n0x1155a99\n0x1155a9f"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155a7f | 0x1155a8f | 0 | 2 |
| 1 | 0x1155aa2 | 0x1155aa9 | 1 | 2 |
| 2 | 0x1155aab | 0x1155ab3 | 1 | 2 |
| 3 | 0x1155abc | 0x1155ad1 | 2 | 2 |
| 4 | 0x1155ada | 0x1155ae1 | 1 | 2 |
| 5 | 0x1155ae3 | 0x1155ae7 | 1 | 2 |
| 6 | 0x1155ae9 | 0x1155aed | 1 | 2 |
| 7 | 0x1155aef | 0x1155af3 | 2 | 2 |
| 8 | 0x1155af5 | 0x1155aff | 1 | 2 |
| 9 | 0x1155b01 | 0x1155b03 | 1 | 2 |
| 10 | 0x1155b28 | 0x1155b2b | 5 | 1 |
| 11 | 0x1155b05 | 0x1155b11 | 1 | 2 |
| 12 | 0x1155b13 | 0x1155b1b | 1 | 2 |
| 13 | 0x1155b21 | 0x1155b23 | 2 | 1 |
| 14 | 0x1155ad3 | 0x1155ad8 | 1 | 1 |
| 15 | 0x1155ab5 | 0x1155aba | 1 | 1 |
| 16 | 0x1155a91 | 0x1155a94 | 1 | 1 |
| 17 | 0x1155a99 | 0x1155a9f | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_28` | local | 6 |
| `bVar1` | local | 1 |
| `bVar4` | local | 2 |
| `iStack_40` | local | 10 |
| `iVar3` | local | 3 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_48` | local | 3 |
| `uStack_44` | local | 5 |
| `uStack_4c` | local | 3 |
| `uStack_50` | local | 3 |
| `uStack_54` | local | 3 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1155601, 8) |
| call_arg | callee: (ram, 0x1166afa, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x1155728, 8) |
| call_arg | callee: (ram, 0x141c734, 4) |
| call_arg | callee: (ram, 0x1154342, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01155a7f["FUN_01155a7f"]
    FUN_01155601_callee["FUN_01155601"]
    FUN_01155a7f -->|"call"| FUN_01155601_callee
    FUN_01166afa_callee["FUN_01166afa"]
    FUN_01155a7f -->|"call"| FUN_01166afa_callee
    FUN_01155728_callee["FUN_01155728"]
    FUN_01155a7f -->|"call"| FUN_01155728_callee
    None_callee[""]
    FUN_01155a7f --->|"indirect"| None_callee
    FUN_01154342_callee["FUN_01154342"]
    FUN_01155a7f -->|"call"| FUN_01154342_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01155601` | `—` | `0x1155601` | `0x1155a8a` | No | No |  |
| `FUN_01166afa` | `—` | `0x1166afa` | `0x1155a94` | No | No |  |
| `FUN_01155728` | `—` | `0x1155728` | `0x1155aab` | No | No |  |
| `(ram, 0x141c734, 4)` | `—` | `(ram, 0x141c734, 4)` | `0x1155ac8` | Yes | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1155af8` | No | No |  |
