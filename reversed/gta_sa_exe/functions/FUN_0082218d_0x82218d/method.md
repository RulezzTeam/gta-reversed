# Function: `FUN_0082218d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82218d` |
| **Signature** | `undefined FUN_0082218d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x82218d\n0x82219a"]
    BB1["Block 1\n0x82219c\n0x82219c"]
    BB2["Block 2\n0x8221a1\n0x8221b1"]
    BB3["Block 3\n0x822254\n0x82225f"]
    BB4["Block 4\n0x822261\n0x822265"]
    BB5["Block 5\n0x822224\n0x822232"]
    BB6["Block 6\n0x822234\n0x822235"]
    BB7["Block 7\n0x8221b7\n0x8221bc"]
    BB8["Block 8\n0x8221c2\n0x8221c7"]
    BB9["Block 9\n0x8222c3\n0x8222d0"]
    BB10["Block 10\n0x8221cd\n0x8221d4"]
    BB11["Block 11\n0x82232d\n0x822338"]
    BB12["Block 12\n0x8221da\n0x8221ef"]
    BB13["Block 13\n0x8221ef\n0x8221ef"]
    BB14["Block 14\n0x8221f5\n0x822200"]
    BB15["Block 15\n0x8222d6\n0x8222e5"]
    BB16["Block 16\n0x822324\n0x822328"]
    BB17["Block 17\n0x8222e7\n0x8222fb"]
    BB18["Block 18\n0x822313\n0x822317"]
    BB19["Block 19\n0x822317\n0x822317"]
    BB20["Block 20\n0x82231d\n0x82231f"]
    BB21["Block 21\n0x822250\n0x822252"]
    BB22["Block 22\n0x82226a\n0x822280"]
    BB23["Block 23\n0x822282\n0x822286"]
    BB24["Block 24\n0x822288\n0x82228a"]
    BB25["Block 25\n0x82228c\n0x8222b3"]
    BB26["Block 26\n0x8222b3\n0x8222b3"]
    BB27["Block 27\n0x822205\n0x82220c"]
    BB28["Block 28\n0x82220c\n0x82220c"]
    BB29["Block 29\n0x822212\n0x822223"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB22
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB27
    BB6 -->|"fallthrough"| BB22
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB27
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82218d | 0x82219a | 0 | 2 |
| 1 | 0x82219c | 0x82219c | 1 | 1 |
| 2 | 0x8221a1 | 0x8221b1 | 2 | 2 |
| 3 | 0x822254 | 0x82225f | 1 | 2 |
| 4 | 0x822261 | 0x822265 | 1 | 1 |
| 5 | 0x822224 | 0x822232 | 1 | 2 |
| 6 | 0x822234 | 0x822235 | 1 | 1 |
| 7 | 0x8221b7 | 0x8221bc | 1 | 2 |
| 8 | 0x8221c2 | 0x8221c7 | 1 | 2 |
| 9 | 0x8222c3 | 0x8222d0 | 1 | 2 |
| 10 | 0x8221cd | 0x8221d4 | 2 | 2 |
| 11 | 0x82232d | 0x822338 | 1 | 2 |
| 12 | 0x8221da | 0x8221ef | 2 | 2 |
| 13 | 0x8221ef | 0x8221ef | 1 | 0 |
| 14 | 0x8221f5 | 0x822200 | 1 | 0 |
| 15 | 0x8222d6 | 0x8222e5 | 1 | 2 |
| 16 | 0x822324 | 0x822328 | 1 | 0 |
| 17 | 0x8222e7 | 0x8222fb | 1 | 2 |
| 18 | 0x822313 | 0x822317 | 1 | 2 |
| 19 | 0x822317 | 0x822317 | 1 | 0 |
| 20 | 0x82231d | 0x82231f | 1 | 0 |
| 21 | 0x822250 | 0x822252 | 1 | 1 |
| 22 | 0x82226a | 0x822280 | 3 | 2 |
| 23 | 0x822282 | 0x822286 | 1 | 2 |
| 24 | 0x822288 | 0x82228a | 2 | 2 |
| 25 | 0x82228c | 0x8222b3 | 1 | 2 |
| 26 | 0x8222b3 | 0x8222b3 | 1 | 0 |
| 27 | 0x822205 | 0x82220c | 6 | 2 |
| 28 | 0x82220c | 0x82220c | 1 | 0 |
| 29 | 0x822212 | 0x822223 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_e` | local | 29 |
| `bVar3` | local | 2 |
| `extraout_CL` | local | 1 |
| `extraout_CL_00` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `extraout_ECX_01` | local | 1 |
| `extraout_ST0` | local | 1 |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `extraout_ST1_01` | local | 1 |
| `fVar4` | local | 4 |
| `fVar5` | local | 4 |
| `iVar2` | local | 5 |
| `in_EAX` | local | 3 |
| `in_FPUControlWord` | local | 1 |
| `in_ST7` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `sStack_4` | local | 21 |
| `uStack_64` | local | 15 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_3 | int |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828f05, 8) |
| call_arg | callee: (ram, 0x828f35, 8) |
| call_arg | callee: (ram, 0x828ef0, 8) |
| call_arg | callee: (ram, 0x828f8e, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x828fd9, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x828f8e, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x828e90, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x828f35, 8) |
| call_arg | callee: (ram, 0x828f35, 8) |
| call_arg | callee: (ram, 0x82a941, 8) |
| call_arg | callee: (ram, 0x828f8e, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x822352, 8) |
| call_arg | callee: (ram, 0x828f8e, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x828f8e, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x828f8e, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x822352, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0082218d["FUN_0082218d"]
    FUN_00822130_caller["FUN_00822130"]
    FUN_00822130_caller --> FUN_0082218d
    FUN_00828f05_callee["FUN_00828f05"]
    FUN_0082218d -->|"call"| FUN_00828f05_callee
    __fload_withFB_callee["__fload_withFB"]
    FUN_0082218d -->|"call"| __fload_withFB_callee
    FUN_00828ef0_callee["FUN_00828ef0"]
    FUN_0082218d -->|"call"| FUN_00828ef0_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_0082218d -->|"call"| FUN_00828f8e_callee
    FUN_00828fd9_callee["FUN_00828fd9"]
    FUN_0082218d -->|"call"| FUN_00828fd9_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_0082218d -->|"call"| FUN_00828f8e_callee
    FUN_00828e90_callee["FUN_00828e90"]
    FUN_0082218d -->|"call"| FUN_00828e90_callee
    __fload_withFB_callee["__fload_withFB"]
    FUN_0082218d -->|"call"| __fload_withFB_callee
    __fload_withFB_callee["__fload_withFB"]
    FUN_0082218d -->|"call"| __fload_withFB_callee
    __powhlp_callee["__powhlp"]
    FUN_0082218d -->|"call"| __powhlp_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_0082218d -->|"call"| FUN_00828f8e_callee
    FUN_00822352_callee["FUN_00822352"]
    FUN_0082218d -->|"call"| FUN_00822352_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_0082218d -->|"call"| FUN_00828f8e_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_0082218d -->|"call"| FUN_00828f8e_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_0082218d -->|"call"| FUN_00828f8e_callee
    FUN_00822352_callee["FUN_00822352"]
    FUN_0082218d -->|"call"| FUN_00822352_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00828f05` | `—` | `0x828f05` | `0x82219c` | No | No |  |
| `__fload_withFB` | `—` | `0x828f35` | `0x8221b7` | No | No |  |
| `FUN_00828ef0` | `—` | `0x828ef0` | `0x8221dc` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x8221ef` | No | No |  |
| `FUN_00828fd9` | `—` | `0x828fd9` | `0x822200` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x82220c` | No | No |  |
| `FUN_00828e90` | `—` | `0x828e90` | `0x82221d` | No | No |  |
| `__fload_withFB` | `—` | `0x828f35` | `0x822228` | No | No |  |
| `__fload_withFB` | `—` | `0x828f35` | `0x822265` | No | No |  |
| `__powhlp` | `—` | `0x82a941` | `0x8222a0` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x8222b3` | No | No |  |
| `FUN_00822352` | `—` | `0x822352` | `0x8222e7` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x822317` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x82231f` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x822328` | No | No |  |
| `FUN_00822352` | `—` | `0x822352` | `0x82232f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82217b` | FUN_00822130 | — | UNCONDITIONAL_CALL | Yes | Yes |
