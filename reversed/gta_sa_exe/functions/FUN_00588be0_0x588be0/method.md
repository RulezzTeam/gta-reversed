# Function: `FUN_00588be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588be0` |
| **Signature** | `undefined FUN_00588be0(void)` |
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
    BB0["Block 0\n0x588be0\n0x588be7"]
    BB1["Block 1\n0x588bed\n0x588bf4"]
    BB2["Block 2\n0x588bfa\n0x588c01"]
    BB3["Block 3\n0x588c07\n0x588c0e"]
    BB4["Block 4\n0x588c14\n0x588c21"]
    BB5["Block 5\n0x588c26\n0x588c26"]
    BB6["Block 6\n0x588c26\n0x588c26"]
    BB7["Block 7\n0x588c28\n0x588c32"]
    BB8["Block 8\n0x588c37\n0x588c37"]
    BB9["Block 9\n0x588c37\n0x588c37"]
    BB10["Block 10\n0x588c39\n0x588c44"]
    BB11["Block 11\n0x588c49\n0x588c49"]
    BB12["Block 12\n0x588c49\n0x588c49"]
    BB13["Block 13\n0x588c4b\n0x588c64"]
    BB14["Block 14\n0x588c66\n0x588c7f"]
    BB15["Block 15\n0x588c85\n0x588c8e"]
    BB16["Block 16\n0x588c93\n0x588c93"]
    BB17["Block 17\n0x588c93\n0x588c93"]
    BB18["Block 18\n0x588c95\n0x588c95"]
    BB19["Block 19\n0x588c97\n0x588c9e"]
    BB20["Block 20\n0x588ca5\n0x588cac"]
    BB21["Block 21\n0x588ce5\n0x588ce5"]
    BB22["Block 22\n0x588cae\n0x588ce3"]
    BB23["Block 23\n0x588cef\n0x588cf5"]
    BB24["Block 24\n0x588cf7\n0x588d0b"]
    BB25["Block 25\n0x588d0e\n0x588d39"]
    BB26["Block 26\n0x588d3c\n0x588d3c"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB26
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588be0 | 0x588be7 | 0 | 2 |
| 1 | 0x588bed | 0x588bf4 | 1 | 2 |
| 2 | 0x588bfa | 0x588c01 | 1 | 2 |
| 3 | 0x588c07 | 0x588c0e | 1 | 2 |
| 4 | 0x588c14 | 0x588c21 | 1 | 1 |
| 5 | 0x588c26 | 0x588c26 | 2 | 2 |
| 6 | 0x588c26 | 0x588c26 | 1 | 1 |
| 7 | 0x588c28 | 0x588c32 | 1 | 1 |
| 8 | 0x588c37 | 0x588c37 | 2 | 2 |
| 9 | 0x588c37 | 0x588c37 | 1 | 1 |
| 10 | 0x588c39 | 0x588c44 | 1 | 1 |
| 11 | 0x588c49 | 0x588c49 | 2 | 2 |
| 12 | 0x588c49 | 0x588c49 | 1 | 1 |
| 13 | 0x588c4b | 0x588c64 | 1 | 2 |
| 14 | 0x588c66 | 0x588c7f | 1 | 2 |
| 15 | 0x588c85 | 0x588c8e | 2 | 1 |
| 16 | 0x588c93 | 0x588c93 | 2 | 2 |
| 17 | 0x588c93 | 0x588c93 | 1 | 1 |
| 18 | 0x588c95 | 0x588c95 | 1 | 2 |
| 19 | 0x588c97 | 0x588c9e | 1 | 1 |
| 20 | 0x588ca5 | 0x588cac | 2 | 2 |
| 21 | 0x588ce5 | 0x588ce5 | 1 | 1 |
| 22 | 0x588cae | 0x588ce3 | 1 | 1 |
| 23 | 0x588cef | 0x588cf5 | 2 | 2 |
| 24 | 0x588cf7 | 0x588d0b | 1 | 1 |
| 25 | 0x588d0e | 0x588d39 | 2 | 1 |
| 26 | 0x588d3c | 0x588d3c | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar3` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 |
| parameter | param_3 | char |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x69dbd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00588be0["FUN_00588be0"]
    FUN_005267c0_caller["FUN_005267c0"]
    FUN_005267c0_caller --> FUN_00588be0
    FUN_0056e610_caller["FUN_0056e610"]
    FUN_0056e610_caller --> FUN_00588be0
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00588be0
    FUN_0043dc10_caller["FUN_0043dc10"]
    FUN_0043dc10_caller --> FUN_00588be0
    FUN_00444300_caller["FUN_00444300"]
    FUN_00444300_caller --> FUN_00588be0
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00588be0
    FUN_0058d240_caller["FUN_0058d240"]
    FUN_0058d240_caller --> FUN_00588be0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00588be0
    FUN_00526c80_caller["FUN_00526c80"]
    FUN_00526c80_caller --> FUN_00588be0
    FUN_00526ae0_caller["FUN_00526ae0"]
    FUN_00526ae0_caller --> FUN_00588be0
    FUN_0049c490_caller["FUN_0049c490"]
    FUN_0049c490_caller --> FUN_00588be0
    FUN_00559760_caller["FUN_00559760"]
    FUN_00559760_caller --> FUN_00588be0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_00588be0
    FUN_00438480_caller["FUN_00438480"]
    FUN_00438480_caller --> FUN_00588be0
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_00588be0
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_00588be0
    FUN_00526950_caller["FUN_00526950"]
    FUN_00526950_caller --> FUN_00588be0
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_00588be0 -->|"call"| FUN_0069db70_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_00588be0 -->|"call"| FUN_0069e160_callee
    FUN_0069dbd0_callee["FUN_0069dbd0"]
    FUN_00588be0 -->|"call"| FUN_0069dbd0_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_00588be0 -->|"call"| FUN_0069db70_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_00588be0 -->|"call"| FUN_0069db70_callee
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_00588be0 -->|"call"| FUN_0069dd50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005267c0` | `—` | `0x5267c0` |
| `FUN_0056e610` | `—` | `0x56e610` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_0043dc10` | `—` | `0x43dc10` |
| `FUN_00444300` | `—` | `0x444300` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_0058d240` | `—` | `0x58d240` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_00526c80` | `—` | `0x526c80` |
| `FUN_00526ae0` | `—` | `0x526ae0` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_00559760` | `—` | `0x559760` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_00438480` | `—` | `0x438480` |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_0058fae0` | `—` | `0x58fae0` |
| `FUN_00526950` | `—` | `0x526950` |
| `FUN_005b1460` | `—` | `0x5b1460` |
| `FUN_00526e20` | `—` | `0x526e20` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069db70` | `—` | `0x69db70` | `0x588c4b` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x588c55` | No | No |  |
| `FUN_0069dbd0` | `—` | `0x69dbd0` | `0x588c75` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x588cc7` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x588cdb` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x588d06` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55983e` | FUN_00559760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526811` | FUN_005267c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5269a1` | FUN_00526950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526b31` | FUN_00526ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526cd9` | FUN_00526c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526e71` | FUN_00526e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5265f6` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e8fb` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cbaf` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48563a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485672` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468a8a` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b14a0` | FUN_005b1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444330` | FUN_00444300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b787` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c1a4` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b97` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458028` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4581ad` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458179` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4581e4` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45824c` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438553` | FUN_00438480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442bbb` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442c1e` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442c57` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c5fd` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dc18` | FUN_0043dc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e740` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d291` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fc8e` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442edf` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44328a` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dc83` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbaaec0` | — | FUN_00588be0 | — | READ | Yes | Yes |
