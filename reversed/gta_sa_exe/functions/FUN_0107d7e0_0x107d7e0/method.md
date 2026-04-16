# Function: `FUN_0107d7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107d7e0` |
| **Signature** | `undefined FUN_0107d7e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x107d7e0\n0x107d863"]
    BB1["Block 1\n0x107d869\n0x107d89a"]
    BB2["Block 2\n0x107d8a0\n0x107d8aa"]
    BB3["Block 3\n0x107d8bb\n0x107d8c2"]
    BB4["Block 4\n0x107d8c4\n0x107d8d5"]
    BB5["Block 5\n0x107d8e6\n0x107d8ed"]
    BB6["Block 6\n0x107d8d7\n0x107d91c"]
    BB7["Block 7\n0x107d8ac\n0x107d939"]
    BB8["Block 8\n0x107d93e\n0x107d972"]
    BB9["Block 9\n0x107d974\n0x107d9ac"]
    BB10["Block 10\n0x107d9ae\n0x107d9c3"]
    BB11["Block 11\n0x107d9c6\n0x107d9fa"]
    BB12["Block 12\n0x107d9fc\n0x107da34"]
    BB13["Block 13\n0x107da36\n0x107da4b"]
    BB14["Block 14\n0x107da4e\n0x107da87"]
    BB15["Block 15\n0x107da89\n0x107da89"]
    BB16["Block 16\n0x107da90\n0x107daa9"]
    BB17["Block 17\n0x107daba\n0x107dac1"]
    BB18["Block 18\n0x107dac3\n0x107dad4"]
    BB19["Block 19\n0x107dae5\n0x107daec"]
    BB20["Block 20\n0x107dad6\n0x107db1b"]
    BB21["Block 21\n0x107daab\n0x107db38"]
    BB22["Block 22\n0x107db3d\n0x107db79"]
    BB23["Block 23\n0x107db7f\n0x107dbb0"]
    BB24["Block 24\n0x107dbb6\n0x107dbe2"]
    BB25["Block 25\n0x107dbe4\n0x107dc1c"]
    BB26["Block 26\n0x107dc1e\n0x107dc33"]
    BB27["Block 27\n0x107dc36\n0x107dc58"]
    BB28["Block 28\n0x107dc5a\n0x107dc5a"]
    BB29["Block 29\n0x107dc61\n0x107dc72"]
    BB30["Block 30\n0x107dc74\n0x107dc7d"]
    BB31["Block 31\n0x107dc7f\n0x107dc95"]
    BB32["Block 32\n0x107dc9b\n0x107dcac"]
    BB33["Block 33\n0x107dcae\n0x107dcb7"]
    BB34["Block 34\n0x107dcb9\n0x107dcb9"]
    BB35["Block 35\n0x107dcc0\n0x107de34"]
    BB36["Block 36\n0x107de36\n0x107de5f"]
    BB37["Block 37\n0x107de65\n0x107deaa"]
    BB38["Block 38\n0x107deac\n0x107deac"]
    BB39["Block 39\n0x107deb3\n0x107df29"]
    BB40["Block 40\n0x107df2f\n0x107df2f"]
    BB41["Block 41\n0x107df2b\n0x107df2d"]
    BB42["Block 42\n0x107df34\n0x107df37"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"fallthrough"| BB17
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107d7e0 | 0x107d863 | 0 | 2 |
| 1 | 0x107d869 | 0x107d89a | 1 | 2 |
| 2 | 0x107d8a0 | 0x107d8aa | 1 | 1 |
| 3 | 0x107d8bb | 0x107d8c2 | 2 | 2 |
| 4 | 0x107d8c4 | 0x107d8d5 | 1 | 1 |
| 5 | 0x107d8e6 | 0x107d8ed | 2 | 2 |
| 6 | 0x107d8d7 | 0x107d91c | 1 | 1 |
| 7 | 0x107d8ac | 0x107d939 | 1 | 1 |
| 8 | 0x107d93e | 0x107d972 | 1 | 2 |
| 9 | 0x107d974 | 0x107d9ac | 1 | 2 |
| 10 | 0x107d9ae | 0x107d9c3 | 1 | 1 |
| 11 | 0x107d9c6 | 0x107d9fa | 3 | 2 |
| 12 | 0x107d9fc | 0x107da34 | 1 | 2 |
| 13 | 0x107da36 | 0x107da4b | 1 | 1 |
| 14 | 0x107da4e | 0x107da87 | 3 | 2 |
| 15 | 0x107da89 | 0x107da89 | 1 | 1 |
| 16 | 0x107da90 | 0x107daa9 | 3 | 1 |
| 17 | 0x107daba | 0x107dac1 | 2 | 2 |
| 18 | 0x107dac3 | 0x107dad4 | 1 | 1 |
| 19 | 0x107dae5 | 0x107daec | 2 | 2 |
| 20 | 0x107dad6 | 0x107db1b | 1 | 1 |
| 21 | 0x107daab | 0x107db38 | 1 | 1 |
| 22 | 0x107db3d | 0x107db79 | 1 | 2 |
| 23 | 0x107db7f | 0x107dbb0 | 1 | 2 |
| 24 | 0x107dbb6 | 0x107dbe2 | 1 | 2 |
| 25 | 0x107dbe4 | 0x107dc1c | 1 | 2 |
| 26 | 0x107dc1e | 0x107dc33 | 1 | 1 |
| 27 | 0x107dc36 | 0x107dc58 | 3 | 2 |
| 28 | 0x107dc5a | 0x107dc5a | 1 | 1 |
| 29 | 0x107dc61 | 0x107dc72 | 4 | 2 |
| 30 | 0x107dc74 | 0x107dc7d | 1 | 2 |
| 31 | 0x107dc7f | 0x107dc95 | 1 | 1 |
| 32 | 0x107dc9b | 0x107dcac | 4 | 2 |
| 33 | 0x107dcae | 0x107dcb7 | 1 | 2 |
| 34 | 0x107dcb9 | 0x107dcb9 | 2 | 1 |
| 35 | 0x107dcc0 | 0x107de34 | 2 | 2 |
| 36 | 0x107de36 | 0x107de5f | 1 | 1 |
| 37 | 0x107de65 | 0x107deaa | 2 | 2 |
| 38 | 0x107deac | 0x107deac | 1 | 1 |
| 39 | 0x107deb3 | 0x107df29 | 2 | 2 |
| 40 | 0x107df2f | 0x107df2f | 1 | 1 |
| 41 | 0x107df2b | 0x107df2d | 1 | 1 |
| 42 | 0x107df34 | 0x107df37 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_b74` | local | 6 |
| `auStack_ba4` | local | 19 |
| `auStack_dc8` | local | 12 |
| `bStack_b61` | local | 46 |
| `bStack_b91` | local | 46 |
| `cStack_843` | local | 47 |
| `cStack_844` | local | 48 |
| `iStack_20` | local | 45 |
| `iStack_28` | local | 46 |
| `iStack_b54` | local | 52 |
| `iStack_b60` | local | 46 |
| `iStack_b68` | local | 46 |
| `iStack_b80` | local | 44 |
| `iStack_b8c` | local | 44 |
| `iStack_b90` | local | 32 |
| `iStack_b98` | local | 46 |
| `iStack_cb8` | local | 44 |
| `iVar1` | local | 1 |
| `puStack_b5c` | local | 44 |
| `pvStack_b78` | local | 41 |
| `pvStack_b84` | local | 37 |
| `pvStack_cb0` | local | 44 |
| `pvStack_cbc` | local | 11 |
| `pvStack_dcc` | local | 10 |
| `uStack_24` | local | 48 |
| `uStack_2c` | local | 51 |
| `uStack_8` | local | 45 |
| `uStack_830` | local | 46 |
| `uStack_834` | local | 46 |
| `uStack_838` | local | 46 |
| `uStack_83c` | local | 46 |
| `uStack_b50` | local | 28 |
| `uStack_b7c` | local | 45 |
| `uStack_b88` | local | 45 |
| `uStack_cb4` | local | 45 |
| `uStack_dbc` | local | 14 |
| `uStack_dc0` | local | 14 |
| `uStack_dd0` | local | 11 |
| `uStack_ed4` | local | 31 |
| `uStack_ed8` | local | 31 |
| `uStack_ee0` | local | 17 |
| `uStack_fe4` | local | 31 |
| `uStack_fe8` | local | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a2d0, 8) |
| call_arg | callee: (ram, 0x108a350, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x108a3a0, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x108a430, 8) |
| call_arg | callee: (ram, 0x108a480, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x108a500, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x108a540, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0107d7e0["FUN_0107d7e0"]
    FUN_0107d740_caller["FUN_0107d740"]
    FUN_0107d740_caller --> FUN_0107d7e0
    FUN_0108a2d0_callee["FUN_0108a2d0"]
    FUN_0107d7e0 -->|"call"| FUN_0108a2d0_callee
    FUN_0108a350_callee["FUN_0108a350"]
    FUN_0107d7e0 -->|"call"| FUN_0108a350_callee
    None_callee[""]
    FUN_0107d7e0 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0107d7e0 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107d7e0 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_0107d7e0 -->|"call"| _memcpy_callee
    operator_new_callee["operator_new"]
    FUN_0107d7e0 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107d7e0 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_0107d7e0 -->|"call"| _memcpy_callee
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_0107d7e0 -->|"call"| FUN_0108a3a0_callee
    None_callee[""]
    FUN_0107d7e0 --->|"indirect"| None_callee
    FUN_0108a430_callee["FUN_0108a430"]
    FUN_0107d7e0 -->|"call"| FUN_0108a430_callee
    FUN_0108a480_callee["FUN_0108a480"]
    FUN_0107d7e0 -->|"call"| FUN_0108a480_callee
    operator_new_callee["operator_new"]
    FUN_0107d7e0 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107d7e0 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_0107d7e0 -->|"call"| _memcpy_callee
    _memcmp_callee["_memcmp"]
    FUN_0107d7e0 -->|"call"| _memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107d740` | `—` | `0x107d740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a2d0` | `—` | `0x108a2d0` | `0x107d84e` | No | No |  |
| `FUN_0108a350` | `—` | `0x108a350` | `0x107d885` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x107d8f6` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x107d951` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x107d997` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107d9be` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x107d9d9` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x107da1f` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107da46` | No | No |  |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0x107da72` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x107daf5` | Yes | No |  |
| `FUN_0108a430` | `—` | `0x108a430` | `0x107db64` | No | No |  |
| `FUN_0108a480` | `—` | `0x108a480` | `0x107db9b` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x107dbc1` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x107dc07` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107dc2e` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x107dc4e` | No | No |  |
| `FUN_0108a500` | `—` | `0x108a500` | `0x107dc8d` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107dce3` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107dd0e` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107dd4c` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107dd62` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x107dd83` | No | Yes | operator_new |
| `operator_new` | `—` | `0x115cedd` | `0x107ddb0` | No | Yes | operator_new |
| `FUN_0108a570` | `—` | `0x108a570` | `0x107ddef` | No | No |  |
| `FUN_0108a540` | `—` | `0x108a540` | `0x107de21` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x107de57` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x107de78` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x107de93` | No | Yes | _free |
| `FUN_0108a310` | `—` | `0x108a310` | `0x107dec1` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107dedd` | No | No |  |
| `FUN_0107e720` | `—` | `0x107e720` | `0x107df2f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107d76c` | FUN_0107d740 | — | UNCONDITIONAL_CALL | Yes | Yes |
