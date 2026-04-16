# Function: `FUN_005bcf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bcf30` |
| **Signature** | `undefined FUN_005bcf30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5bcf30\n0x5bcf42"]
    BB1["Block 1\n0x5bcf44\n0x5bcf44"]
    BB2["Block 2\n0x5bcf44\n0x5bcf44"]
    BB3["Block 3\n0x5bcf46\n0x5bcf46"]
    BB4["Block 4\n0x5bcf4d\n0x5bcf59"]
    BB5["Block 5\n0x5bcf5b\n0x5bcf5b"]
    BB6["Block 6\n0x5bcf5b\n0x5bcf5b"]
    BB7["Block 7\n0x5bcf5d\n0x5bcf5d"]
    BB8["Block 8\n0x5bcf67\n0x5bcf73"]
    BB9["Block 9\n0x5bcf75\n0x5bcf75"]
    BB10["Block 10\n0x5bcf75\n0x5bcf75"]
    BB11["Block 11\n0x5bcf77\n0x5bcf77"]
    BB12["Block 12\n0x5bcf81\n0x5bcf8d"]
    BB13["Block 13\n0x5bcf8f\n0x5bcf8f"]
    BB14["Block 14\n0x5bcf8f\n0x5bcf8f"]
    BB15["Block 15\n0x5bcf91\n0x5bcf91"]
    BB16["Block 16\n0x5bcf9b\n0x5bcfa7"]
    BB17["Block 17\n0x5bcfa9\n0x5bcfa9"]
    BB18["Block 18\n0x5bcfa9\n0x5bcfa9"]
    BB19["Block 19\n0x5bcfab\n0x5bcfab"]
    BB20["Block 20\n0x5bcfb5\n0x5bcfbe"]
    BB21["Block 21\n0x5bcfc3\n0x5bcfc3"]
    BB22["Block 22\n0x5bcfc3\n0x5bcfc3"]
    BB23["Block 23\n0x5bcfc5\n0x5bcfd1"]
    BB24["Block 24\n0x5bcfad\n0x5bcfb4"]
    BB25["Block 25\n0x5bcf93\n0x5bcf9a"]
    BB26["Block 26\n0x5bcf79\n0x5bcf80"]
    BB27["Block 27\n0x5bcf5f\n0x5bcf66"]
    BB28["Block 28\n0x5bcf48\n0x5bcf4c"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB28
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB27
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bcf30 | 0x5bcf42 | 0 | 1 |
| 1 | 0x5bcf44 | 0x5bcf44 | 2 | 2 |
| 2 | 0x5bcf44 | 0x5bcf44 | 1 | 2 |
| 3 | 0x5bcf46 | 0x5bcf46 | 2 | 2 |
| 4 | 0x5bcf4d | 0x5bcf59 | 1 | 1 |
| 5 | 0x5bcf5b | 0x5bcf5b | 2 | 2 |
| 6 | 0x5bcf5b | 0x5bcf5b | 1 | 2 |
| 7 | 0x5bcf5d | 0x5bcf5d | 2 | 2 |
| 8 | 0x5bcf67 | 0x5bcf73 | 1 | 1 |
| 9 | 0x5bcf75 | 0x5bcf75 | 2 | 2 |
| 10 | 0x5bcf75 | 0x5bcf75 | 1 | 2 |
| 11 | 0x5bcf77 | 0x5bcf77 | 2 | 2 |
| 12 | 0x5bcf81 | 0x5bcf8d | 1 | 1 |
| 13 | 0x5bcf8f | 0x5bcf8f | 2 | 2 |
| 14 | 0x5bcf8f | 0x5bcf8f | 1 | 2 |
| 15 | 0x5bcf91 | 0x5bcf91 | 2 | 2 |
| 16 | 0x5bcf9b | 0x5bcfa7 | 1 | 1 |
| 17 | 0x5bcfa9 | 0x5bcfa9 | 2 | 2 |
| 18 | 0x5bcfa9 | 0x5bcfa9 | 1 | 2 |
| 19 | 0x5bcfab | 0x5bcfab | 2 | 2 |
| 20 | 0x5bcfb5 | 0x5bcfbe | 1 | 1 |
| 21 | 0x5bcfc3 | 0x5bcfc3 | 2 | 2 |
| 22 | 0x5bcfc3 | 0x5bcfc3 | 1 | 2 |
| 23 | 0x5bcfc5 | 0x5bcfd1 | 2 | 0 |
| 24 | 0x5bcfad | 0x5bcfb4 | 1 | 0 |
| 25 | 0x5bcf93 | 0x5bcf9a | 1 | 0 |
| 26 | 0x5bcf79 | 0x5bcf80 | 1 | 0 |
| 27 | 0x5bcf5f | 0x5bcf66 | 1 | 0 |
| 28 | 0x5bcf48 | 0x5bcf4c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 24 |
| `iVar1` | local | 18 |
| `param_1` | param | 4 |
| `pcVar2` | local | 18 |
| `pcVar3` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005bcf30["FUN_005bcf30"]
    FUN_005be670_caller["FUN_005be670"]
    FUN_005be670_caller --> FUN_005bcf30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005be670` | `—` | `0x5be670` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5be760` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be9d2` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
