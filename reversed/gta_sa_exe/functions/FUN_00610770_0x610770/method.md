# Function: `FUN_00610770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610770` |
| **Signature** | `undefined FUN_00610770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x610770\n0x610798"]
    BB1["Block 1\n0x61079a\n0x6107a6"]
    BB2["Block 2\n0x6107ae\n0x610802"]
    BB3["Block 3\n0x610839\n0x61084a"]
    BB4["Block 4\n0x61084c\n0x61085d"]
    BB5["Block 5\n0x61085f\n0x610869"]
    BB6["Block 6\n0x610804\n0x610806"]
    BB7["Block 7\n0x610810\n0x610829"]
    BB8["Block 8\n0x61082b\n0x610837"]
    BB9["Block 9\n0x61087f\n0x610896"]
    BB10["Block 10\n0x6108fb\n0x6108fb"]
    BB11["Block 11\n0x6108cc\n0x6108dd"]
    BB12["Block 12\n0x6108ed\n0x6108f9"]
    BB13["Block 13\n0x61089d\n0x6108ae"]
    BB14["Block 14\n0x6108be\n0x6108ca"]
    BB15["Block 15\n0x610905\n0x610922"]
    BB16["Block 16\n0x61095e\n0x610978"]
    BB17["Block 17\n0x610924\n0x61095c"]
    BB18["Block 18\n0x61097e\n0x610a5e"]
    BB19["Block 19\n0x610a60\n0x610a63"]
    BB20["Block 20\n0x610a65\n0x610a65"]
    BB21["Block 21\n0x610a6d\n0x610a85"]
    BB22["Block 22\n0x610a87\n0x610a96"]
    BB23["Block 23\n0x610ac3\n0x610ae0"]
    BB24["Block 24\n0x610ae2\n0x610ae2"]
    BB25["Block 25\n0x610a98\n0x610ab5"]
    BB26["Block 26\n0x610ab7\n0x610ac1"]
    BB27["Block 27\n0x610aec\n0x610b7a"]
    BB28["Block 28\n0x610b7c\n0x610bbe"]
    BB29["Block 29\n0x610bc4\n0x610bc7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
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
| 0 | 0x610770 | 0x610798 | 0 | 2 |
| 1 | 0x61079a | 0x6107a6 | 1 | 1 |
| 2 | 0x6107ae | 0x610802 | 2 | 2 |
| 3 | 0x610839 | 0x61084a | 1 | 2 |
| 4 | 0x61084c | 0x61085d | 1 | 2 |
| 5 | 0x61085f | 0x610869 | 1 | 1 |
| 6 | 0x610804 | 0x610806 | 1 | 1 |
| 7 | 0x610810 | 0x610829 | 2 | 2 |
| 8 | 0x61082b | 0x610837 | 1 | 1 |
| 9 | 0x61087f | 0x610896 | 4 | 4 |
| 10 | 0x6108fb | 0x6108fb | 1 | 1 |
| 11 | 0x6108cc | 0x6108dd | 1 | 2 |
| 12 | 0x6108ed | 0x6108f9 | 1 | 1 |
| 13 | 0x61089d | 0x6108ae | 1 | 2 |
| 14 | 0x6108be | 0x6108ca | 1 | 1 |
| 15 | 0x610905 | 0x610922 | 6 | 2 |
| 16 | 0x61095e | 0x610978 | 1 | 1 |
| 17 | 0x610924 | 0x61095c | 1 | 1 |
| 18 | 0x61097e | 0x610a5e | 2 | 2 |
| 19 | 0x610a60 | 0x610a63 | 1 | 2 |
| 20 | 0x610a65 | 0x610a65 | 1 | 1 |
| 21 | 0x610a6d | 0x610a85 | 3 | 2 |
| 22 | 0x610a87 | 0x610a96 | 1 | 2 |
| 23 | 0x610ac3 | 0x610ae0 | 2 | 2 |
| 24 | 0x610ae2 | 0x610ae2 | 1 | 1 |
| 25 | 0x610a98 | 0x610ab5 | 1 | 2 |
| 26 | 0x610ab7 | 0x610ac1 | 1 | 1 |
| 27 | 0x610aec | 0x610b7a | 4 | 2 |
| 28 | 0x610b7c | 0x610bbe | 1 | 1 |
| 29 | 0x610bc4 | 0x610bc7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `cVar8` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x610310, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00610770["FUN_00610770"]
    FUN_00610bf0_caller["FUN_00610bf0"]
    FUN_00610bf0_caller --> FUN_00610770
    FUN_00610310_callee["FUN_00610310"]
    FUN_00610770 -->|"call"| FUN_00610310_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_00610770 -->|"call"| FUN_00441c10_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_00610770 -->|"call"| FUN_00441c10_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_00610770 -->|"call"| FUN_00441c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00610bf0` | `—` | `0x610bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00610310` | `—` | `0x610310` | `0x610a16` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x610a57` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x610a7d` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x610b73` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c0bc68` | `0xc0bc68` | .data | 45 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x610cab` | FUN_00610bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
