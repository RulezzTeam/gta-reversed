# Function: `thunk_FUN_01561f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4594c0` |
| **Signature** | `undefined thunk_FUN_01561f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561f20` @ `0x1561f20` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4594c0\n0x1561f24"]
    BB1["Block 1\n0x1561f26\n0x1561f2e"]
    BB2["Block 2\n0x1561f30\n0x1561f37"]
    BB3["Block 3\n0x1561f3d\n0x1561f45"]
    BB4["Block 4\n0x1561f47\n0x1561f4e"]
    BB5["Block 5\n0x1561fd5\n0x1561fd6"]
    BB6["Block 6\n0x1561f54\n0x1561f5c"]
    BB7["Block 7\n0x1561f5e\n0x1561f65"]
    BB8["Block 8\n0x1561fd8\n0x1561fdb"]
    BB9["Block 9\n0x1561f67\n0x1561f6f"]
    BB10["Block 10\n0x1561f71\n0x1561f78"]
    BB11["Block 11\n0x1561fdd\n0x1561fe0"]
    BB12["Block 12\n0x1561f7a\n0x1561f82"]
    BB13["Block 13\n0x1561f84\n0x1561f8b"]
    BB14["Block 14\n0x1561fe2\n0x1561fe5"]
    BB15["Block 15\n0x1561f8d\n0x1561f95"]
    BB16["Block 16\n0x1561f97\n0x1561f9e"]
    BB17["Block 17\n0x1561fe7\n0x1561fea"]
    BB18["Block 18\n0x1561fa0\n0x1561fa8"]
    BB19["Block 19\n0x1561faa\n0x1561fb1"]
    BB20["Block 20\n0x1561fec\n0x1561fef"]
    BB21["Block 21\n0x1561fb3\n0x1561fbb"]
    BB22["Block 22\n0x1561fbd\n0x1561fc4"]
    BB23["Block 23\n0x1561ff1\n0x1561ff1"]
    BB24["Block 24\n0x1561ff4\n0x1561ff7"]
    BB25["Block 25\n0x1561ff9\n0x1561ffb"]
    BB26["Block 26\n0x1561fc6\n0x1561fcc"]
    BB27["Block 27\n0x1561fd2\n0x1561fd4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB24
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB24
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4594c0 | 0x1561f24 | 0 | 1 |
| 1 | 0x1561f26 | 0x1561f2e | 2 | 2 |
| 2 | 0x1561f30 | 0x1561f37 | 1 | 2 |
| 3 | 0x1561f3d | 0x1561f45 | 2 | 2 |
| 4 | 0x1561f47 | 0x1561f4e | 1 | 2 |
| 5 | 0x1561fd5 | 0x1561fd6 | 1 | 1 |
| 6 | 0x1561f54 | 0x1561f5c | 2 | 2 |
| 7 | 0x1561f5e | 0x1561f65 | 1 | 2 |
| 8 | 0x1561fd8 | 0x1561fdb | 1 | 1 |
| 9 | 0x1561f67 | 0x1561f6f | 2 | 2 |
| 10 | 0x1561f71 | 0x1561f78 | 1 | 2 |
| 11 | 0x1561fdd | 0x1561fe0 | 1 | 1 |
| 12 | 0x1561f7a | 0x1561f82 | 2 | 2 |
| 13 | 0x1561f84 | 0x1561f8b | 1 | 2 |
| 14 | 0x1561fe2 | 0x1561fe5 | 1 | 1 |
| 15 | 0x1561f8d | 0x1561f95 | 2 | 2 |
| 16 | 0x1561f97 | 0x1561f9e | 1 | 2 |
| 17 | 0x1561fe7 | 0x1561fea | 1 | 1 |
| 18 | 0x1561fa0 | 0x1561fa8 | 2 | 2 |
| 19 | 0x1561faa | 0x1561fb1 | 1 | 2 |
| 20 | 0x1561fec | 0x1561fef | 1 | 1 |
| 21 | 0x1561fb3 | 0x1561fbb | 2 | 2 |
| 22 | 0x1561fbd | 0x1561fc4 | 1 | 2 |
| 23 | 0x1561ff1 | 0x1561ff1 | 1 | 1 |
| 24 | 0x1561ff4 | 0x1561ff7 | 8 | 2 |
| 25 | 0x1561ff9 | 0x1561ffb | 1 | 0 |
| 26 | 0x1561fc6 | 0x1561fcc | 2 | 2 |
| 27 | 0x1561fd2 | 0x1561fd4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 12 |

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

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561f20["thunk_FUN_01561f20"]
    FUN_006cf030_caller["FUN_006cf030"]
    FUN_006cf030_caller --> thunk_FUN_01561f20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cf030` | `—` | `0x6cf030` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cf045` | FUN_006cf030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491615` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561f20` | FUN_01561f20 | thunk_FUN_01561f20 | — | UNCONDITIONAL_JUMP | No | Yes |
