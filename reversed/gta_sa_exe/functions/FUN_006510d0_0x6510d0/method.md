# Function: `FUN_006510d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6510d0` |
| **Signature** | `undefined FUN_006510d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6510d0\n0x6510e2"]
    BB1["Block 1\n0x6510e8\n0x6510eb"]
    BB2["Block 2\n0x6510f1\n0x6510f9"]
    BB3["Block 3\n0x6510fb\n0x6510fe"]
    BB4["Block 4\n0x651104\n0x651110"]
    BB5["Block 5\n0x651112\n0x651114"]
    BB6["Block 6\n0x651116\n0x65111c"]
    BB7["Block 7\n0x651122\n0x65112e"]
    BB8["Block 8\n0x651134\n0x65113d"]
    BB9["Block 9\n0x651143\n0x65114c"]
    BB10["Block 10\n0x651152\n0x65115a"]
    BB11["Block 11\n0x65115c\n0x651163"]
    BB12["Block 12\n0x651201\n0x651208"]
    BB13["Block 13\n0x651169\n0x651170"]
    BB14["Block 14\n0x651201\n0x651208"]
    BB15["Block 15\n0x651176\n0x65118a"]
    BB16["Block 16\n0x651201\n0x651208"]
    BB17["Block 17\n0x65118c\n0x65119e"]
    BB18["Block 18\n0x651201\n0x651208"]
    BB19["Block 19\n0x6511a0\n0x6511ab"]
    BB20["Block 20\n0x6511ad\n0x6511b7"]
    BB21["Block 21\n0x651201\n0x651208"]
    BB22["Block 22\n0x6511b9\n0x6511c1"]
    BB23["Block 23\n0x6511c3\n0x6511d4"]
    BB24["Block 24\n0x6511d6\n0x6511df"]
    BB25["Block 25\n0x6511e1\n0x6511ea"]
    BB26["Block 26\n0x6511ec\n0x6511f7"]
    BB27["Block 27\n0x6511f9\n0x651200"]
    BB28["Block 28\n0x651201\n0x651208"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB28
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6510d0 | 0x6510e2 | 0 | 2 |
| 1 | 0x6510e8 | 0x6510eb | 1 | 2 |
| 2 | 0x6510f1 | 0x6510f9 | 1 | 2 |
| 3 | 0x6510fb | 0x6510fe | 1 | 2 |
| 4 | 0x651104 | 0x651110 | 2 | 2 |
| 5 | 0x651112 | 0x651114 | 1 | 2 |
| 6 | 0x651116 | 0x65111c | 1 | 2 |
| 7 | 0x651122 | 0x65112e | 3 | 2 |
| 8 | 0x651134 | 0x65113d | 1 | 2 |
| 9 | 0x651143 | 0x65114c | 1 | 2 |
| 10 | 0x651152 | 0x65115a | 1 | 2 |
| 11 | 0x65115c | 0x651163 | 1 | 2 |
| 12 | 0x651201 | 0x651208 | 1 | 0 |
| 13 | 0x651169 | 0x651170 | 1 | 2 |
| 14 | 0x651201 | 0x651208 | 1 | 0 |
| 15 | 0x651176 | 0x65118a | 1 | 2 |
| 16 | 0x651201 | 0x651208 | 1 | 0 |
| 17 | 0x65118c | 0x65119e | 1 | 2 |
| 18 | 0x651201 | 0x651208 | 1 | 0 |
| 19 | 0x6511a0 | 0x6511ab | 2 | 2 |
| 20 | 0x6511ad | 0x6511b7 | 1 | 2 |
| 21 | 0x651201 | 0x651208 | 1 | 0 |
| 22 | 0x6511b9 | 0x6511c1 | 2 | 2 |
| 23 | 0x6511c3 | 0x6511d4 | 1 | 2 |
| 24 | 0x6511d6 | 0x6511df | 1 | 2 |
| 25 | 0x6511e1 | 0x6511ea | 1 | 2 |
| 26 | 0x6511ec | 0x6511f7 | 1 | 2 |
| 27 | 0x6511f9 | 0x651200 | 1 | 0 |
| 28 | 0x651201 | 0x651208 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 10 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x463830, 8) |
| call_arg | callee: (ram, 0x6d5400, 8) |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x601bc0, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f7db0, 8) |
| call_arg | callee: (ram, 0x6d1d90, 8) |
| call_arg | callee: (ram, 0x6d1dd0, 8) |
| call_arg | callee: (ram, 0x6509b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006510d0["FUN_006510d0"]
    FUN_0065d780_caller["FUN_0065d780"]
    FUN_0065d780_caller --> FUN_006510d0
    FUN_0066b4f0_caller["FUN_0066b4f0"]
    FUN_0066b4f0_caller --> FUN_006510d0
    FUN_00463830_callee["FUN_00463830"]
    FUN_006510d0 -->|"call"| FUN_00463830_callee
    FUN_006d5400_callee["FUN_006d5400"]
    FUN_006510d0 -->|"call"| FUN_006d5400_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_006510d0 -->|"call"| FUN_006d2370_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006510d0 -->|"call"| FUN_005df8f0_callee
    FUN_00601bc0_callee["FUN_00601bc0"]
    FUN_006510d0 -->|"call"| FUN_00601bc0_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_006510d0 -->|"call"| FUN_005f7f40_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_006510d0 -->|"call"| FUN_005f7e80_callee
    FUN_005f7db0_callee["FUN_005f7db0"]
    FUN_006510d0 -->|"call"| FUN_005f7db0_callee
    FUN_006d1d90_callee["FUN_006d1d90"]
    FUN_006510d0 -->|"call"| FUN_006d1d90_callee
    FUN_006d1dd0_callee["FUN_006d1dd0"]
    FUN_006510d0 -->|"call"| FUN_006d1dd0_callee
    FUN_006509b0_callee["FUN_006509b0"]
    FUN_006510d0 -->|"call"| FUN_006509b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065d780` | `—` | `0x65d780` |
| `FUN_0066b4f0` | `—` | `0x66b4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00463830` | `—` | `0x463830` | `0x651127` | No | No |  |
| `FUN_006d5400` | `—` | `0x6d5400` | `0x651136` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x651145` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x651169` | No | No |  |
| `FUN_00601bc0` | `—` | `0x601bc0` | `0x651183` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x651194` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x6511a1` | No | No |  |
| `FUN_005f7db0` | `—` | `0x5f7db0` | `0x6511b0` | No | No |  |
| `FUN_006d1d90` | `—` | `0x6d1d90` | `0x6511d8` | No | No |  |
| `FUN_006d1dd0` | `—` | `0x6d1dd0` | `0x6511e3` | No | No |  |
| `FUN_006509b0` | `—` | `0x6509b0` | `0x6511ed` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65d8e4` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b53e` | FUN_0066b4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643548` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643612` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672b64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
