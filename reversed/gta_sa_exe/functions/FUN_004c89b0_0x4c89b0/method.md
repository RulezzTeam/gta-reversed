# Function: `FUN_004c89b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c89b0` |
| **Signature** | `undefined FUN_004c89b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4c89b0\n0x4c89d5"]
    BB1["Block 1\n0x4c89df\n0x4c89e2"]
    BB2["Block 2\n0x4c89e4\n0x4c89e7"]
    BB3["Block 3\n0x4c8a15\n0x4c8a1b"]
    BB4["Block 4\n0x4c8a1d\n0x4c8a23"]
    BB5["Block 5\n0x4c8a75\n0x4c8a77"]
    BB6["Block 6\n0x4c8a25\n0x4c8a2b"]
    BB7["Block 7\n0x4c8a31\n0x4c8a36"]
    BB8["Block 8\n0x4c8a38\n0x4c8a3b"]
    BB9["Block 9\n0x4c8a3d\n0x4c8a40"]
    BB10["Block 10\n0x4c8a42\n0x4c8a45"]
    BB11["Block 11\n0x4c8a47\n0x4c8a50"]
    BB12["Block 12\n0x4c8a7c\n0x4c8aa5"]
    BB13["Block 13\n0x4c8aa7\n0x4c8ab6"]
    BB14["Block 14\n0x4c8ab8\n0x4c8ac7"]
    BB15["Block 15\n0x4c8ac9\n0x4c8ad0"]
    BB16["Block 16\n0x4c8a52\n0x4c8a58"]
    BB17["Block 17\n0x4c89d7\n0x4c89de"]
    BB18["Block 18\n0x4c8a5e\n0x4c8a64"]
    BB19["Block 19\n0x4c89d7\n0x4c89de"]
    BB20["Block 20\n0x4c8a6a\n0x4c8a74"]
    BB21["Block 21\n0x4c8a2d\n0x4c8a2f"]
    BB22["Block 22\n0x4c89e9\n0x4c89e9"]
    BB23["Block 23\n0x4c89eb\n0x4c89f4"]
    BB24["Block 24\n0x4c89fa\n0x4c8a14"]
    BB25["Block 25\n0x4c8ad1\n0x4c8ad7"]
    BB26["Block 26\n0x4c8ad9\n0x4c8adf"]
    BB27["Block 27\n0x4c8ae1\n0x4c8aea"]
    BB28["Block 28\n0x4c8aeb\n0x4c8af5"]
    BB29["Block 29\n0x4c89d7\n0x4c89de"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB29
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB29
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB29
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c89b0 | 0x4c89d5 | 0 | 2 |
| 1 | 0x4c89df | 0x4c89e2 | 1 | 2 |
| 2 | 0x4c89e4 | 0x4c89e7 | 1 | 2 |
| 3 | 0x4c8a15 | 0x4c8a1b | 1 | 2 |
| 4 | 0x4c8a1d | 0x4c8a23 | 1 | 2 |
| 5 | 0x4c8a75 | 0x4c8a77 | 2 | 1 |
| 6 | 0x4c8a25 | 0x4c8a2b | 1 | 2 |
| 7 | 0x4c8a31 | 0x4c8a36 | 1 | 2 |
| 8 | 0x4c8a38 | 0x4c8a3b | 1 | 2 |
| 9 | 0x4c8a3d | 0x4c8a40 | 1 | 2 |
| 10 | 0x4c8a42 | 0x4c8a45 | 1 | 2 |
| 11 | 0x4c8a47 | 0x4c8a50 | 1 | 2 |
| 12 | 0x4c8a7c | 0x4c8aa5 | 4 | 2 |
| 13 | 0x4c8aa7 | 0x4c8ab6 | 1 | 2 |
| 14 | 0x4c8ab8 | 0x4c8ac7 | 1 | 2 |
| 15 | 0x4c8ac9 | 0x4c8ad0 | 1 | 0 |
| 16 | 0x4c8a52 | 0x4c8a58 | 1 | 2 |
| 17 | 0x4c89d7 | 0x4c89de | 1 | 0 |
| 18 | 0x4c8a5e | 0x4c8a64 | 1 | 2 |
| 19 | 0x4c89d7 | 0x4c89de | 1 | 0 |
| 20 | 0x4c8a6a | 0x4c8a74 | 4 | 0 |
| 21 | 0x4c8a2d | 0x4c8a2f | 1 | 1 |
| 22 | 0x4c89e9 | 0x4c89e9 | 1 | 1 |
| 23 | 0x4c89eb | 0x4c89f4 | 4 | 2 |
| 24 | 0x4c89fa | 0x4c8a14 | 1 | 0 |
| 25 | 0x4c8ad1 | 0x4c8ad7 | 1 | 2 |
| 26 | 0x4c8ad9 | 0x4c8adf | 1 | 2 |
| 27 | 0x4c8ae1 | 0x4c8aea | 1 | 0 |
| 28 | 0x4c8aeb | 0x4c8af5 | 2 | 0 |
| 29 | 0x4c89d7 | 0x4c89de | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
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
    FUN_004c89b0["FUN_004c89b0"]
    FUN_006d6a40_caller["FUN_006d6a40"]
    FUN_006d6a40_caller --> FUN_004c89b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d6a40` | `—` | `0x6d6a40` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d6a76` | FUN_006d6a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
