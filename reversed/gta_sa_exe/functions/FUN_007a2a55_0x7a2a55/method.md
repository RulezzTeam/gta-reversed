# Function: `FUN_007a2a55`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2a55` |
| **Signature** | `undefined FUN_007a2a55(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2a55\n0x7a2a69"]
    BB1["Block 1\n0x7a2a6f\n0x7a2a7a"]
    BB2["Block 2\n0x7a2a80\n0x7a2a86"]
    BB3["Block 3\n0x7a2a8c\n0x7a2a9b"]
    BB4["Block 4\n0x7a2aa1\n0x7a2aa7"]
    BB5["Block 5\n0x7a2aaa\n0x7a2abb"]
    BB6["Block 6\n0x7a2adb\n0x7a2ade"]
    BB7["Block 7\n0x7a2ae0\n0x7a2ae0"]
    BB8["Block 8\n0x7a2ae3\n0x7a2ae7"]
    BB9["Block 9\n0x7a2ae9\n0x7a2aed"]
    BB10["Block 10\n0x7a2aef\n0x7a2af2"]
    BB11["Block 11\n0x7a2af4\n0x7a2b01"]
    BB12["Block 12\n0x7a2b03\n0x7a2b0a"]
    BB13["Block 13\n0x7a2abd\n0x7a2ac0"]
    BB14["Block 14\n0x7a2ac2\n0x7a2ac2"]
    BB15["Block 15\n0x7a2ac5\n0x7a2ac9"]
    BB16["Block 16\n0x7a2acb\n0x7a2ace"]
    BB17["Block 17\n0x7a2ad0\n0x7a2ad7"]
    BB18["Block 18\n0x7a2b0c\n0x7a2b0c"]
    BB19["Block 19\n0x7a2b0f\n0x7a2b0f"]
    BB20["Block 20\n0x7a2b11\n0x7a2b11"]
    BB21["Block 21\n0x7a2b15\n0x7a2b1f"]
    BB22["Block 22\n0x7a2b21\n0x7a2b25"]
    BB23["Block 23\n0x7a2b39\n0x7a2b49"]
    BB24["Block 24\n0x7a2b27\n0x7a2b31"]
    BB25["Block 25\n0x7a2b37\n0x7a2b3d"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB5
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2a55 | 0x7a2a69 | 0 | 2 |
| 1 | 0x7a2a6f | 0x7a2a7a | 2 | 2 |
| 2 | 0x7a2a80 | 0x7a2a86 | 1 | 2 |
| 3 | 0x7a2a8c | 0x7a2a9b | 1 | 2 |
| 4 | 0x7a2aa1 | 0x7a2aa7 | 1 | 1 |
| 5 | 0x7a2aaa | 0x7a2abb | 2 | 2 |
| 6 | 0x7a2adb | 0x7a2ade | 1 | 2 |
| 7 | 0x7a2ae0 | 0x7a2ae0 | 1 | 1 |
| 8 | 0x7a2ae3 | 0x7a2ae7 | 2 | 2 |
| 9 | 0x7a2ae9 | 0x7a2aed | 1 | 2 |
| 10 | 0x7a2aef | 0x7a2af2 | 2 | 2 |
| 11 | 0x7a2af4 | 0x7a2b01 | 1 | 2 |
| 12 | 0x7a2b03 | 0x7a2b0a | 2 | 2 |
| 13 | 0x7a2abd | 0x7a2ac0 | 1 | 2 |
| 14 | 0x7a2ac2 | 0x7a2ac2 | 1 | 1 |
| 15 | 0x7a2ac5 | 0x7a2ac9 | 2 | 2 |
| 16 | 0x7a2acb | 0x7a2ace | 1 | 2 |
| 17 | 0x7a2ad0 | 0x7a2ad7 | 1 | 2 |
| 18 | 0x7a2b0c | 0x7a2b0c | 6 | 1 |
| 19 | 0x7a2b0f | 0x7a2b0f | 3 | 2 |
| 20 | 0x7a2b11 | 0x7a2b11 | 1 | 1 |
| 21 | 0x7a2b15 | 0x7a2b1f | 2 | 2 |
| 22 | 0x7a2b21 | 0x7a2b25 | 1 | 2 |
| 23 | 0x7a2b39 | 0x7a2b49 | 2 | 0 |
| 24 | 0x7a2b27 | 0x7a2b31 | 3 | 2 |
| 25 | 0x7a2b37 | 0x7a2b3d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `bVar8` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar7` | local | 6 |
| `uStack_18` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |
| parameter | param_5 | int |
| parameter | param_3 | int |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a2a55["FUN_007a2a55"]
    FUN_007a2caa_caller["FUN_007a2caa"]
    FUN_007a2caa_caller --> FUN_007a2a55
    FUN_007a316c_caller["FUN_007a316c"]
    FUN_007a316c_caller --> FUN_007a2a55
    FUN_007a2b4b_caller["FUN_007a2b4b"]
    FUN_007a2b4b_caller --> FUN_007a2a55
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a2caa` | `—` | `0x7a2caa` |
| `FUN_007a316c` | `—` | `0x7a316c` |
| `FUN_007a2b4b` | `—` | `0x7a2b4b` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a2bf7` | FUN_007a2b4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2d32` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2d50` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3207` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
