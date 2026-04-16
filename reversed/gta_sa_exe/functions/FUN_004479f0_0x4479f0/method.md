# Function: `FUN_004479f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4479f0` |
| **Signature** | `undefined FUN_004479f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4479f0\n0x447a15"]
    BB1["Block 1\n0x447a17\n0x447a25"]
    BB2["Block 2\n0x447a2a\n0x447a30"]
    BB3["Block 3\n0x447a32\n0x447a40"]
    BB4["Block 4\n0x447a45\n0x447a6b"]
    BB5["Block 5\n0x447a6d\n0x447a7b"]
    BB6["Block 6\n0x447a80\n0x447a9e"]
    BB7["Block 7\n0x447aa0\n0x447aae"]
    BB8["Block 8\n0x447ab3\n0x447ac1"]
    BB9["Block 9\n0x447ac3\n0x447ad1"]
    BB10["Block 10\n0x447ad6\n0x447ae5"]
    BB11["Block 11\n0x447ae7\n0x447af5"]
    BB12["Block 12\n0x447afa\n0x447b09"]
    BB13["Block 13\n0x447b0b\n0x447b19"]
    BB14["Block 14\n0x447b1e\n0x447b2d"]
    BB15["Block 15\n0x447b2f\n0x447b3d"]
    BB16["Block 16\n0x447b42\n0x447b51"]
    BB17["Block 17\n0x447b53\n0x447b61"]
    BB18["Block 18\n0x447b66\n0x447b74"]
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
    BB7 -->|"fallthrough"| BB8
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
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4479f0 | 0x447a15 | 0 | 2 |
| 1 | 0x447a17 | 0x447a25 | 1 | 1 |
| 2 | 0x447a2a | 0x447a30 | 2 | 2 |
| 3 | 0x447a32 | 0x447a40 | 1 | 1 |
| 4 | 0x447a45 | 0x447a6b | 2 | 2 |
| 5 | 0x447a6d | 0x447a7b | 1 | 1 |
| 6 | 0x447a80 | 0x447a9e | 2 | 2 |
| 7 | 0x447aa0 | 0x447aae | 1 | 1 |
| 8 | 0x447ab3 | 0x447ac1 | 2 | 2 |
| 9 | 0x447ac3 | 0x447ad1 | 1 | 1 |
| 10 | 0x447ad6 | 0x447ae5 | 2 | 2 |
| 11 | 0x447ae7 | 0x447af5 | 1 | 1 |
| 12 | 0x447afa | 0x447b09 | 2 | 2 |
| 13 | 0x447b0b | 0x447b19 | 1 | 1 |
| 14 | 0x447b1e | 0x447b2d | 2 | 2 |
| 15 | 0x447b2f | 0x447b3d | 1 | 1 |
| 16 | 0x447b42 | 0x447b51 | 2 | 2 |
| 17 | 0x447b53 | 0x447b61 | 1 | 1 |
| 18 | 0x447b66 | 0x447b74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 23 |
| `fStack_14` | local | 22 |
| `fStack_18` | local | 22 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 20 |
| `uStack_8` | local | 17 |
| `uStack_c` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004479f0["FUN_004479f0"]
    FUN_0044a4d0_caller["FUN_0044a4d0"]
    FUN_0044a4d0_caller --> FUN_004479f0
    None_callee[""]
    FUN_004479f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004479f0 -->|"call"| None_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004479f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004479f0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004479f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004479f0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004479f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004479f0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_004479f0 -->|"call"| FUN_0059c730_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004479f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004479f0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004479f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004479f0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004479f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004479f0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004479f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004479f0 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044a4d0` | `—` | `0x44a4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x447a09` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x447a0f` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x447a19` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x447a25` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x447a34` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x447a40` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x447a6f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x447a7b` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x447a91` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x447aa2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x447aae` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x447ac5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x447ad1` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x447ae9` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x447af5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x447b0d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x447b19` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x447b31` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x447b3d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x447b55` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x447b61` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44a598` | FUN_0044a4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
