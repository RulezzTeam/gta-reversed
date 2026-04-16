# Function: `FUN_00803950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x803950` |
| **Signature** | `undefined FUN_00803950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x803950\n0x803967"]
    BB1["Block 1\n0x80396d\n0x803972"]
    BB2["Block 2\n0x803974\n0x803979"]
    BB3["Block 3\n0x80397b\n0x80397e"]
    BB4["Block 4\n0x803980\n0x80398c"]
    BB5["Block 5\n0x80398f\n0x80398f"]
    BB6["Block 6\n0x80398f\n0x80398f"]
    BB7["Block 7\n0x803991\n0x803993"]
    BB8["Block 8\n0x803996\n0x803996"]
    BB9["Block 9\n0x803996\n0x803996"]
    BB10["Block 10\n0x803998\n0x8039c0"]
    BB11["Block 11\n0x8039cc\n0x8039d0"]
    BB12["Block 12\n0x8039d3\n0x8039d3"]
    BB13["Block 13\n0x8039d3\n0x8039d3"]
    BB14["Block 14\n0x8039d5\n0x8039d7"]
    BB15["Block 15\n0x8039da\n0x8039da"]
    BB16["Block 16\n0x8039da\n0x8039da"]
    BB17["Block 17\n0x8039dc\n0x8039fc"]
    BB18["Block 18\n0x803a03\n0x803a22"]
    BB19["Block 19\n0x803ad1\n0x803ad7"]
    BB20["Block 20\n0x803add\n0x803ae3"]
    BB21["Block 21\n0x803a28\n0x803a28"]
    BB22["Block 22\n0x803a2e\n0x803a34"]
    BB23["Block 23\n0x803a3a\n0x803a3d"]
    BB24["Block 24\n0x803a91\n0x803a96"]
    BB25["Block 25\n0x803aa2\n0x803aaa"]
    BB26["Block 26\n0x803aad\n0x803aad"]
    BB27["Block 27\n0x803aad\n0x803aad"]
    BB28["Block 28\n0x803aaf\n0x803ab5"]
    BB29["Block 29\n0x803ab8\n0x803ab8"]
    BB30["Block 30\n0x803ab8\n0x803ab8"]
    BB31["Block 31\n0x803aba\n0x803acd"]
    BB32["Block 32\n0x803a3f\n0x803a42"]
    BB33["Block 33\n0x803ae5\n0x803b08"]
    BB34["Block 34\n0x803a48\n0x803a4d"]
    BB35["Block 35\n0x803a5b\n0x803a5f"]
    BB36["Block 36\n0x803a61\n0x803a74"]
    BB37["Block 37\n0x803a7a\n0x803a8d"]
    BB38["Block 38\n0x803b0a\n0x803b23"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB38
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB38
    BB17 -->|"branch true"| BB11
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB38
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB38
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB38
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB38
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB25
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x803950 | 0x803967 | 0 | 2 |
| 1 | 0x80396d | 0x803972 | 1 | 2 |
| 2 | 0x803974 | 0x803979 | 1 | 2 |
| 3 | 0x80397b | 0x80397e | 1 | 2 |
| 4 | 0x803980 | 0x80398c | 1 | 1 |
| 5 | 0x80398f | 0x80398f | 2 | 2 |
| 6 | 0x80398f | 0x80398f | 1 | 1 |
| 7 | 0x803991 | 0x803993 | 1 | 1 |
| 8 | 0x803996 | 0x803996 | 2 | 2 |
| 9 | 0x803996 | 0x803996 | 1 | 1 |
| 10 | 0x803998 | 0x8039c0 | 4 | 2 |
| 11 | 0x8039cc | 0x8039d0 | 2 | 1 |
| 12 | 0x8039d3 | 0x8039d3 | 2 | 2 |
| 13 | 0x8039d3 | 0x8039d3 | 1 | 1 |
| 14 | 0x8039d5 | 0x8039d7 | 1 | 1 |
| 15 | 0x8039da | 0x8039da | 2 | 2 |
| 16 | 0x8039da | 0x8039da | 1 | 1 |
| 17 | 0x8039dc | 0x8039fc | 1 | 2 |
| 18 | 0x803a03 | 0x803a22 | 1 | 2 |
| 19 | 0x803ad1 | 0x803ad7 | 1 | 2 |
| 20 | 0x803add | 0x803ae3 | 1 | 2 |
| 21 | 0x803a28 | 0x803a28 | 1 | 2 |
| 22 | 0x803a2e | 0x803a34 | 1 | 2 |
| 23 | 0x803a3a | 0x803a3d | 1 | 2 |
| 24 | 0x803a91 | 0x803a96 | 1 | 2 |
| 25 | 0x803aa2 | 0x803aaa | 2 | 1 |
| 26 | 0x803aad | 0x803aad | 2 | 2 |
| 27 | 0x803aad | 0x803aad | 1 | 1 |
| 28 | 0x803aaf | 0x803ab5 | 1 | 1 |
| 29 | 0x803ab8 | 0x803ab8 | 2 | 2 |
| 30 | 0x803ab8 | 0x803ab8 | 1 | 1 |
| 31 | 0x803aba | 0x803acd | 1 | 2 |
| 32 | 0x803a3f | 0x803a42 | 1 | 2 |
| 33 | 0x803ae5 | 0x803b08 | 2 | 1 |
| 34 | 0x803a48 | 0x803a4d | 2 | 2 |
| 35 | 0x803a5b | 0x803a5f | 2 | 2 |
| 36 | 0x803a61 | 0x803a74 | 2 | 2 |
| 37 | 0x803a7a | 0x803a8d | 2 | 2 |
| 38 | 0x803b0a | 0x803b23 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 6 |
| `iVar7` | local | 1 |
| `param_1` | param | 10 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `puVar10` | local | 12 |
| `puVar11` | local | 12 |
| `puVar3` | local | 3 |
| `puVar8` | local | 14 |
| `puVar9` | local | 14 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 1 |
| `uVar4` | local | 13 |
| `uVar6` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001cd, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001f5, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000023d, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00803950["FUN_00803950"]
    FUN_0080cd10_caller["FUN_0080cd10"]
    FUN_0080cd10_caller --> FUN_00803950
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_00803950
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00803950 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00803950 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080cd10` | `—` | `0x80cd10` |
| `FUN_007f4690` | `—` | `0x7f4690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x803af2` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x803b00` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80cda1` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f48ee` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f51d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
