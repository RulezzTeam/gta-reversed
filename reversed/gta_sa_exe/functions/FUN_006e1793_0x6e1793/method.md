# Function: `FUN_006e1793`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1793` |
| **Signature** | `undefined FUN_006e1793(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1793\n0x6e1793"]
    BB1["Block 1\n0x6e1795\n0x6e1799"]
    BB2["Block 2\n0x6e179b\n0x6e17aa"]
    BB3["Block 3\n0x6e17ac\n0x6e17b2"]
    BB4["Block 4\n0x6e17b5\n0x6e17e7"]
    BB5["Block 5\n0x6e17e9\n0x6e17f8"]
    BB6["Block 6\n0x6e17fa\n0x6e1809"]
    BB7["Block 7\n0x6e180b\n0x6e181a"]
    BB8["Block 8\n0x6e1820\n0x6e1832"]
    BB9["Block 9\n0x6e1834\n0x6e183e"]
    BB10["Block 10\n0x6e1842\n0x6e184d"]
    BB11["Block 11\n0x6e184f\n0x6e184f"]
    BB12["Block 12\n0x6e1854\n0x6e18d0"]
    BB13["Block 13\n0x6e18d6\n0x6e18e5"]
    BB14["Block 14\n0x6e18eb\n0x6e1900"]
    BB15["Block 15\n0x6e1902\n0x6e1910"]
    BB16["Block 16\n0x6e1916\n0x6e194d"]
    BB17["Block 17\n0x6e194f\n0x6e1955"]
    BB18["Block 18\n0x6e1957\n0x6e197e"]
    BB19["Block 19\n0x6e1982\n0x6e199f"]
    BB20["Block 20\n0x6e19a1\n0x6e19a8"]
    BB21["Block 21\n0x6e19aa\n0x6e19b2"]
    BB22["Block 22\n0x6e19c8\n0x6e19ce"]
    BB23["Block 23\n0x6e19d0\n0x6e19e2"]
    BB24["Block 24\n0x6e19b4\n0x6e19c6"]
    BB25["Block 25\n0x6e19e6\n0x6e1a3b"]
    BB26["Block 26\n0x6e1a3d\n0x6e1a45"]
    BB27["Block 27\n0x6e1a48\n0x6e1a50"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1793 | 0x6e1793 | 0 | 2 |
| 1 | 0x6e1795 | 0x6e1799 | 1 | 2 |
| 2 | 0x6e179b | 0x6e17aa | 2 | 2 |
| 3 | 0x6e17ac | 0x6e17b2 | 1 | 0 |
| 4 | 0x6e17b5 | 0x6e17e7 | 2 | 2 |
| 5 | 0x6e17e9 | 0x6e17f8 | 1 | 2 |
| 6 | 0x6e17fa | 0x6e1809 | 1 | 2 |
| 7 | 0x6e180b | 0x6e181a | 1 | 2 |
| 8 | 0x6e1820 | 0x6e1832 | 4 | 2 |
| 9 | 0x6e1834 | 0x6e183e | 1 | 1 |
| 10 | 0x6e1842 | 0x6e184d | 2 | 2 |
| 11 | 0x6e184f | 0x6e184f | 1 | 1 |
| 12 | 0x6e1854 | 0x6e18d0 | 2 | 2 |
| 13 | 0x6e18d6 | 0x6e18e5 | 1 | 2 |
| 14 | 0x6e18eb | 0x6e1900 | 1 | 2 |
| 15 | 0x6e1902 | 0x6e1910 | 1 | 2 |
| 16 | 0x6e1916 | 0x6e194d | 2 | 2 |
| 17 | 0x6e194f | 0x6e1955 | 1 | 2 |
| 18 | 0x6e1957 | 0x6e197e | 1 | 1 |
| 19 | 0x6e1982 | 0x6e199f | 3 | 2 |
| 20 | 0x6e19a1 | 0x6e19a8 | 1 | 2 |
| 21 | 0x6e19aa | 0x6e19b2 | 1 | 2 |
| 22 | 0x6e19c8 | 0x6e19ce | 3 | 2 |
| 23 | 0x6e19d0 | 0x6e19e2 | 1 | 1 |
| 24 | 0x6e19b4 | 0x6e19c6 | 1 | 1 |
| 25 | 0x6e19e6 | 0x6e1a3b | 3 | 2 |
| 26 | 0x6e1a3d | 0x6e1a45 | 1 | 0 |
| 27 | 0x6e1a48 | 0x6e1a50 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar6` | local | 1 |
| `iVar1` | local | 2 |
| `iVar4` | local | 2 |
| `in_AX` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 11 |
| `param_12` | param | 13 |
| `param_13` | param | 12 |
| `param_14` | param | 13 |
| `param_15` | param | 11 |
| `param_17` | param | 11 |
| `param_2` | param | 11 |
| `param_3` | param | 11 |
| `param_4` | param | 11 |
| `param_5` | param | 12 |
| `param_6` | param | 12 |
| `param_7` | param | 12 |
| `param_8` | param | 13 |
| `param_9` | param | 11 |
| `pfVar2` | local | 1 |
| `pfVar5` | local | 4 |
| `uVar3` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_14 | float |
| parameter | param_15 | char |
| parameter | param_17 | char |
| parameter | param_10 | float |
| parameter | param_12 | float |
| parameter | param_13 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |
| parameter | param_8 | float |
| parameter | param_9 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e1793["FUN_006e1793"]
    FUN_00408076_caller["FUN_00408076"]
    FUN_00408076_caller --> FUN_006e1793
    FUN_006c2180_callee["FUN_006c2180"]
    FUN_006e1793 -->|"call"| FUN_006c2180_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006e1793 -->|"call"| FUN_0059c890_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_006e1793 -->|"call"| FUN_0059c970_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006e1793 -->|"call"| FUN_0056e0d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e1793 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e1793 -->|"call"| FUN_00821b40_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_006e1793 -->|"call"| FUN_006fc580_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408076` | `—` | `0x408076` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x6e17a3` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6e1863` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6e188c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6e1906` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e19ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e19d6` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6e1a2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40807b` | FUN_00408076 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6e179b` | FUN_006e1793 | FUN_006e1793 | — | CONDITIONAL_JUMP | No | Yes |
