# Function: `FUN_005d08c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d08c0` |
| **Signature** | `undefined FUN_005d08c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x5d08c0\n0x5d08d3"]
    BB1["Block 1\n0x5d0c17\n0x5d0c36"]
    BB2["Block 2\n0x5d0bec\n0x5d0c15"]
    BB3["Block 3\n0x5d0bcd\n0x5d0bea"]
    BB4["Block 4\n0x5d0bae\n0x5d0bcb"]
    BB5["Block 5\n0x5d0b96\n0x5d0ba9"]
    BB6["Block 6\n0x5d0b7d\n0x5d0b91"]
    BB7["Block 7\n0x5d0b59\n0x5d0b78"]
    BB8["Block 8\n0x5d0b35\n0x5d0b54"]
    BB9["Block 9\n0x5d0b08\n0x5d0b30"]
    BB10["Block 10\n0x5d0aed\n0x5d0b03"]
    BB11["Block 11\n0x5d0ac0\n0x5d0ae8"]
    BB12["Block 12\n0x5d0aa7\n0x5d0ab3"]
    BB13["Block 13\n0x5d0ab7\n0x5d0ab7"]
    BB14["Block 14\n0x5d0ab7\n0x5d0ab7"]
    BB15["Block 15\n0x5d0a6f\n0x5d0aa2"]
    BB16["Block 16\n0x5d0a38\n0x5d0a6a"]
    BB17["Block 17\n0x5d0a1e\n0x5d0a33"]
    BB18["Block 18\n0x5d0a03\n0x5d0a19"]
    BB19["Block 19\n0x5d09e9\n0x5d09fe"]
    BB20["Block 20\n0x5d09d1\n0x5d09e4"]
    BB21["Block 21\n0x5d09ad\n0x5d09cc"]
    BB22["Block 22\n0x5d0994\n0x5d09a8"]
    BB23["Block 23\n0x5d097a\n0x5d098f"]
    BB24["Block 24\n0x5d0956\n0x5d0975"]
    BB25["Block 25\n0x5d093e\n0x5d0951"]
    BB26["Block 26\n0x5d0923\n0x5d0939"]
    BB27["Block 27\n0x5d090b\n0x5d091e"]
    BB28["Block 28\n0x5d08da\n0x5d0906"]
    BB29["Block 29\n0x5d0c41\n0x5d0c41"]
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB29
    BB2 -->|"fallthrough"| BB29
    BB3 -->|"fallthrough"| BB29
    BB4 -->|"fallthrough"| BB29
    BB5 -->|"fallthrough"| BB29
    BB6 -->|"fallthrough"| BB29
    BB7 -->|"fallthrough"| BB29
    BB8 -->|"fallthrough"| BB29
    BB9 -->|"fallthrough"| BB29
    BB10 -->|"fallthrough"| BB29
    BB11 -->|"fallthrough"| BB29
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB29
    BB16 -->|"fallthrough"| BB29
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"fallthrough"| BB29
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d08c0 | 0x5d08d3 | 0 | 27 |
| 1 | 0x5d0c17 | 0x5d0c36 | 1 | 1 |
| 2 | 0x5d0bec | 0x5d0c15 | 1 | 1 |
| 3 | 0x5d0bcd | 0x5d0bea | 1 | 1 |
| 4 | 0x5d0bae | 0x5d0bcb | 1 | 1 |
| 5 | 0x5d0b96 | 0x5d0ba9 | 1 | 1 |
| 6 | 0x5d0b7d | 0x5d0b91 | 1 | 1 |
| 7 | 0x5d0b59 | 0x5d0b78 | 1 | 1 |
| 8 | 0x5d0b35 | 0x5d0b54 | 1 | 1 |
| 9 | 0x5d0b08 | 0x5d0b30 | 1 | 1 |
| 10 | 0x5d0aed | 0x5d0b03 | 1 | 1 |
| 11 | 0x5d0ac0 | 0x5d0ae8 | 1 | 1 |
| 12 | 0x5d0aa7 | 0x5d0ab3 | 1 | 1 |
| 13 | 0x5d0ab7 | 0x5d0ab7 | 2 | 2 |
| 14 | 0x5d0ab7 | 0x5d0ab7 | 1 | 1 |
| 15 | 0x5d0a6f | 0x5d0aa2 | 1 | 1 |
| 16 | 0x5d0a38 | 0x5d0a6a | 1 | 1 |
| 17 | 0x5d0a1e | 0x5d0a33 | 1 | 1 |
| 18 | 0x5d0a03 | 0x5d0a19 | 1 | 1 |
| 19 | 0x5d09e9 | 0x5d09fe | 1 | 1 |
| 20 | 0x5d09d1 | 0x5d09e4 | 1 | 1 |
| 21 | 0x5d09ad | 0x5d09cc | 1 | 1 |
| 22 | 0x5d0994 | 0x5d09a8 | 1 | 1 |
| 23 | 0x5d097a | 0x5d098f | 1 | 1 |
| 24 | 0x5d0956 | 0x5d0975 | 1 | 1 |
| 25 | 0x5d093e | 0x5d0951 | 1 | 1 |
| 26 | 0x5d0923 | 0x5d0939 | 1 | 1 |
| 27 | 0x5d090b | 0x5d091e | 1 | 1 |
| 28 | 0x5d08da | 0x5d0906 | 1 | 1 |
| 29 | 0x5d0c41 | 0x5d0c41 | 27 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_84` | local | 18 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `pcStack_88` | local | 30 |
| `puVar6` | local | 3 |
| `puVar7` | local | 3 |
| `uStack_7c` | local | 6 |
| `uStack_80` | local | 9 |
| `uStack_8c` | local | 30 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x40a405, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d08c0["FUN_005d08c0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d08c0
    FUN_0040a405_callee["FUN_0040a405"]
    FUN_005d08c0 -->|"call"| FUN_0040a405_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a405` | `—` | `0x40a405` | `0x5d0c41` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1a71` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1ad1` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
