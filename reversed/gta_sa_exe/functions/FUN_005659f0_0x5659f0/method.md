# Function: `FUN_005659f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5659f0` |
| **Signature** | `undefined FUN_005659f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x5659f0\n0x5659fd"]
    BB1["Block 1\n0x565a03\n0x565a0b"]
    BB2["Block 2\n0x565a11\n0x565a21"]
    BB3["Block 3\n0x565a27\n0x565a2b"]
    BB4["Block 4\n0x565a31\n0x565a3a"]
    BB5["Block 5\n0x565a40\n0x565a48"]
    BB6["Block 6\n0x565a4e\n0x565a55"]
    BB7["Block 7\n0x565a5b\n0x565a63"]
    BB8["Block 8\n0x565a65\n0x565a65"]
    BB9["Block 9\n0x565a68\n0x565a7d"]
    BB10["Block 10\n0x565a91\n0x565a93"]
    BB11["Block 11\n0x565a95\n0x565a95"]
    BB12["Block 12\n0x565a98\n0x565a9b"]
    BB13["Block 13\n0x565a7f\n0x565a81"]
    BB14["Block 14\n0x565a83\n0x565a83"]
    BB15["Block 15\n0x565a86\n0x565a8f"]
    BB16["Block 16\n0x565a9f\n0x565aaa"]
    BB17["Block 17\n0x565ab0\n0x565ab5"]
    BB18["Block 18\n0x565ab7\n0x565ab7"]
    BB19["Block 19\n0x565aba\n0x565ace"]
    BB20["Block 20\n0x565ae1\n0x565ae3"]
    BB21["Block 21\n0x565ae5\n0x565ae5"]
    BB22["Block 22\n0x565ae8\n0x565aea"]
    BB23["Block 23\n0x565ad0\n0x565ad2"]
    BB24["Block 24\n0x565ad4\n0x565ad4"]
    BB25["Block 25\n0x565ad7\n0x565adf"]
    BB26["Block 26\n0x565aee\n0x565af7"]
    BB27["Block 27\n0x565af9\n0x565afe"]
    BB28["Block 28\n0x565b00\n0x565b00"]
    BB29["Block 29\n0x565b03\n0x565b18"]
    BB30["Block 30\n0x565b2c\n0x565b2e"]
    BB31["Block 31\n0x565b30\n0x565b30"]
    BB32["Block 32\n0x565b33\n0x565b36"]
    BB33["Block 33\n0x565b1a\n0x565b1c"]
    BB34["Block 34\n0x565b1e\n0x565b1e"]
    BB35["Block 35\n0x565b21\n0x565b2a"]
    BB36["Block 36\n0x565b3a\n0x565b43"]
    BB37["Block 37\n0x565b45\n0x565b5a"]
    BB38["Block 38\n0x565b5f\n0x565b61"]
    BB39["Block 39\n0x565b69\n0x565b6b"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB38
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB38
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB38
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB38
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB38
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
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
    BB16 -->|"branch false"| BB38
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5659f0 | 0x5659fd | 0 | 2 |
| 1 | 0x565a03 | 0x565a0b | 1 | 1 |
| 2 | 0x565a11 | 0x565a21 | 2 | 2 |
| 3 | 0x565a27 | 0x565a2b | 1 | 2 |
| 4 | 0x565a31 | 0x565a3a | 1 | 2 |
| 5 | 0x565a40 | 0x565a48 | 1 | 2 |
| 6 | 0x565a4e | 0x565a55 | 1 | 2 |
| 7 | 0x565a5b | 0x565a63 | 1 | 2 |
| 8 | 0x565a65 | 0x565a65 | 1 | 1 |
| 9 | 0x565a68 | 0x565a7d | 2 | 2 |
| 10 | 0x565a91 | 0x565a93 | 1 | 2 |
| 11 | 0x565a95 | 0x565a95 | 1 | 1 |
| 12 | 0x565a98 | 0x565a9b | 2 | 1 |
| 13 | 0x565a7f | 0x565a81 | 1 | 2 |
| 14 | 0x565a83 | 0x565a83 | 1 | 1 |
| 15 | 0x565a86 | 0x565a8f | 2 | 1 |
| 16 | 0x565a9f | 0x565aaa | 2 | 2 |
| 17 | 0x565ab0 | 0x565ab5 | 1 | 2 |
| 18 | 0x565ab7 | 0x565ab7 | 1 | 1 |
| 19 | 0x565aba | 0x565ace | 2 | 2 |
| 20 | 0x565ae1 | 0x565ae3 | 1 | 2 |
| 21 | 0x565ae5 | 0x565ae5 | 1 | 1 |
| 22 | 0x565ae8 | 0x565aea | 2 | 1 |
| 23 | 0x565ad0 | 0x565ad2 | 1 | 2 |
| 24 | 0x565ad4 | 0x565ad4 | 1 | 1 |
| 25 | 0x565ad7 | 0x565adf | 2 | 1 |
| 26 | 0x565aee | 0x565af7 | 2 | 2 |
| 27 | 0x565af9 | 0x565afe | 1 | 2 |
| 28 | 0x565b00 | 0x565b00 | 1 | 1 |
| 29 | 0x565b03 | 0x565b18 | 2 | 2 |
| 30 | 0x565b2c | 0x565b2e | 1 | 2 |
| 31 | 0x565b30 | 0x565b30 | 1 | 1 |
| 32 | 0x565b33 | 0x565b36 | 2 | 1 |
| 33 | 0x565b1a | 0x565b1c | 1 | 2 |
| 34 | 0x565b1e | 0x565b1e | 1 | 1 |
| 35 | 0x565b21 | 0x565b2a | 2 | 1 |
| 36 | 0x565b3a | 0x565b43 | 2 | 2 |
| 37 | 0x565b45 | 0x565b5a | 1 | 1 |
| 38 | 0x565b5f | 0x565b61 | 9 | 2 |
| 39 | 0x565b69 | 0x565b6b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 9 |
| `iVar1` | local | 1 |
| `iVar10` | local | 3 |
| `iVar6` | local | 6 |
| `iVar7` | local | 10 |
| `iVar8` | local | 2 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 5 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53a050, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005659f0["FUN_005659f0"]
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_005659f0
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_005659f0
    FUN_0053a050_callee["FUN_0053a050"]
    FUN_005659f0 -->|"call"| FUN_0053a050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_00737620` | `—` | `0x737620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053a050` | `—` | `0x53a050` | `0x565b5a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a214` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73795d` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
