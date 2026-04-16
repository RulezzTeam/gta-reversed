# Function: `FUN_0055ffd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ffd0` |
| **Signature** | `undefined FUN_0055ffd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x55ffd0\n0x55fff0"]
    BB1["Block 1\n0x55fff6\n0x55fffb"]
    BB2["Block 2\n0x560000\n0x560005"]
    BB3["Block 3\n0x56000b\n0x560011"]
    BB4["Block 4\n0x560013\n0x56002a"]
    BB5["Block 5\n0x560030\n0x560036"]
    BB6["Block 6\n0x560038\n0x56003d"]
    BB7["Block 7\n0x560043\n0x560045"]
    BB8["Block 8\n0x56004b\n0x560065"]
    BB9["Block 9\n0x56006b\n0x56007b"]
    BB10["Block 10\n0x560081\n0x56009f"]
    BB11["Block 11\n0x5600a5\n0x5600b4"]
    BB12["Block 12\n0x5600ba\n0x5600ca"]
    BB13["Block 13\n0x5600d0\n0x5600e0"]
    BB14["Block 14\n0x5600e6\n0x5600f5"]
    BB15["Block 15\n0x5600fb\n0x560102"]
    BB16["Block 16\n0x56010c\n0x56010c"]
    BB17["Block 17\n0x560104\n0x56010a"]
    BB18["Block 18\n0x5600f7\n0x5600f9"]
    BB19["Block 19\n0x560112\n0x560122"]
    BB20["Block 20\n0x560129\n0x560131"]
    BB21["Block 21\n0x56013c\n0x56013c"]
    BB22["Block 22\n0x560133\n0x56013a"]
    BB23["Block 23\n0x560124\n0x560127"]
    BB24["Block 24\n0x560142\n0x560152"]
    BB25["Block 25\n0x560159\n0x560161"]
    BB26["Block 26\n0x56016c\n0x56016c"]
    BB27["Block 27\n0x560163\n0x56016a"]
    BB28["Block 28\n0x560154\n0x560157"]
    BB29["Block 29\n0x560172\n0x56019b"]
    BB30["Block 30\n0x5601bd\n0x5601ce"]
    BB31["Block 31\n0x5601d0\n0x5601d4"]
    BB32["Block 32\n0x56019d\n0x56019f"]
    BB33["Block 33\n0x5601a7\n0x5601b2"]
    BB34["Block 34\n0x5601b9\n0x5601bc"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB33
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB33
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB33
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB33
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB33
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ffd0 | 0x55fff0 | 0 | 2 |
| 1 | 0x55fff6 | 0x55fffb | 1 | 1 |
| 2 | 0x560000 | 0x560005 | 2 | 2 |
| 3 | 0x56000b | 0x560011 | 1 | 2 |
| 4 | 0x560013 | 0x56002a | 1 | 2 |
| 5 | 0x560030 | 0x560036 | 2 | 2 |
| 6 | 0x560038 | 0x56003d | 1 | 2 |
| 7 | 0x560043 | 0x560045 | 2 | 2 |
| 8 | 0x56004b | 0x560065 | 1 | 2 |
| 9 | 0x56006b | 0x56007b | 1 | 2 |
| 10 | 0x560081 | 0x56009f | 1 | 2 |
| 11 | 0x5600a5 | 0x5600b4 | 1 | 2 |
| 12 | 0x5600ba | 0x5600ca | 1 | 2 |
| 13 | 0x5600d0 | 0x5600e0 | 1 | 2 |
| 14 | 0x5600e6 | 0x5600f5 | 1 | 2 |
| 15 | 0x5600fb | 0x560102 | 1 | 2 |
| 16 | 0x56010c | 0x56010c | 1 | 1 |
| 17 | 0x560104 | 0x56010a | 1 | 1 |
| 18 | 0x5600f7 | 0x5600f9 | 1 | 1 |
| 19 | 0x560112 | 0x560122 | 3 | 2 |
| 20 | 0x560129 | 0x560131 | 1 | 2 |
| 21 | 0x56013c | 0x56013c | 1 | 1 |
| 22 | 0x560133 | 0x56013a | 1 | 1 |
| 23 | 0x560124 | 0x560127 | 1 | 1 |
| 24 | 0x560142 | 0x560152 | 3 | 2 |
| 25 | 0x560159 | 0x560161 | 1 | 2 |
| 26 | 0x56016c | 0x56016c | 1 | 1 |
| 27 | 0x560163 | 0x56016a | 1 | 1 |
| 28 | 0x560154 | 0x560157 | 1 | 1 |
| 29 | 0x560172 | 0x56019b | 3 | 2 |
| 30 | 0x5601bd | 0x5601ce | 1 | 2 |
| 31 | 0x5601d0 | 0x5601d4 | 1 | 1 |
| 32 | 0x56019d | 0x56019f | 1 | 1 |
| 33 | 0x5601a7 | 0x5601b2 | 13 | 2 |
| 34 | 0x5601b9 | 0x5601bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 2 |
| `fVar3` | local | 6 |
| `fVar4` | local | 4 |
| `fVar5` | local | 4 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_8 | float * |
| parameter | param_7 | char |
| parameter | param_6 | char |
| parameter | param_5 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0055ffd0["FUN_0055ffd0"]
    FUN_005603d0_caller["FUN_005603d0"]
    FUN_005603d0_caller --> FUN_0055ffd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005603d0` | `—` | `0x5603d0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56040c` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560431` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56045d` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5604c3` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
