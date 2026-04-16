# Function: `FUN_0069ebe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ebe0` |
| **Signature** | `undefined FUN_0069ebe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x69ebe0\n0x69ebe4"]
    BB1["Block 1\n0x69ebe5\n0x69ebf2"]
    BB2["Block 2\n0x69ebf4\n0x69ebf8"]
    BB3["Block 3\n0x69ebfe\n0x69ec00"]
    BB4["Block 4\n0x69ec06\n0x69ec1d"]
    BB5["Block 5\n0x69ec1f\n0x69ec28"]
    BB6["Block 6\n0x69ec2a\n0x69ec3d"]
    BB7["Block 7\n0x69ec41\n0x69ec43"]
    BB8["Block 8\n0x69ec45\n0x69ec4c"]
    BB9["Block 9\n0x69ec4e\n0x69ec50"]
    BB10["Block 10\n0x69ec52\n0x69ec54"]
    BB11["Block 11\n0x69ec58\n0x69ec5a"]
    BB12["Block 12\n0x69ec5c\n0x69ec62"]
    BB13["Block 13\n0x69ec6a\n0x69ec6f"]
    BB14["Block 14\n0x69ec71\n0x69ec74"]
    BB15["Block 15\n0x69ec7a\n0x69ec7e"]
    BB16["Block 16\n0x69ec84\n0x69ec86"]
    BB17["Block 17\n0x69ec8c\n0x69ec8f"]
    BB18["Block 18\n0x69ed01\n0x69ed22"]
    BB19["Block 19\n0x69ed22\n0x69ed22"]
    BB20["Block 20\n0x69ed24\n0x69ed3d"]
    BB21["Block 21\n0x69ed3f\n0x69ed4a"]
    BB22["Block 22\n0x69ed4f\n0x69ed4f"]
    BB23["Block 23\n0x69ed4f\n0x69ed4f"]
    BB24["Block 24\n0x69ed53\n0x69ed5e"]
    BB25["Block 25\n0x69ec91\n0x69eca9"]
    BB26["Block 26\n0x69ecb0\n0x69ecc9"]
    BB27["Block 27\n0x69eccb\n0x69ecd6"]
    BB28["Block 28\n0x69ecdb\n0x69ecdb"]
    BB29["Block 29\n0x69ecdb\n0x69ecdb"]
    BB30["Block 30\n0x69ecdd\n0x69ecdd"]
    BB31["Block 31\n0x69ecdf\n0x69ecff"]
    BB32["Block 32\n0x69ed68\n0x69ed6e"]
    BB33["Block 33\n0x69ed74\n0x69ed79"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB25
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB19
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB26
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB1
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ebe0 | 0x69ebe4 | 0 | 1 |
| 1 | 0x69ebe5 | 0x69ebf2 | 2 | 1 |
| 2 | 0x69ebf4 | 0x69ebf8 | 2 | 2 |
| 3 | 0x69ebfe | 0x69ec00 | 1 | 2 |
| 4 | 0x69ec06 | 0x69ec1d | 1 | 2 |
| 5 | 0x69ec1f | 0x69ec28 | 1 | 2 |
| 6 | 0x69ec2a | 0x69ec3d | 1 | 1 |
| 7 | 0x69ec41 | 0x69ec43 | 2 | 2 |
| 8 | 0x69ec45 | 0x69ec4c | 1 | 2 |
| 9 | 0x69ec4e | 0x69ec50 | 1 | 2 |
| 10 | 0x69ec52 | 0x69ec54 | 1 | 1 |
| 11 | 0x69ec58 | 0x69ec5a | 3 | 2 |
| 12 | 0x69ec5c | 0x69ec62 | 1 | 2 |
| 13 | 0x69ec6a | 0x69ec6f | 3 | 2 |
| 14 | 0x69ec71 | 0x69ec74 | 1 | 1 |
| 15 | 0x69ec7a | 0x69ec7e | 4 | 2 |
| 16 | 0x69ec84 | 0x69ec86 | 2 | 2 |
| 17 | 0x69ec8c | 0x69ec8f | 2 | 2 |
| 18 | 0x69ed01 | 0x69ed22 | 1 | 1 |
| 19 | 0x69ed22 | 0x69ed22 | 2 | 2 |
| 20 | 0x69ed24 | 0x69ed3d | 1 | 2 |
| 21 | 0x69ed3f | 0x69ed4a | 1 | 1 |
| 22 | 0x69ed4f | 0x69ed4f | 2 | 2 |
| 23 | 0x69ed4f | 0x69ed4f | 1 | 1 |
| 24 | 0x69ed53 | 0x69ed5e | 2 | 1 |
| 25 | 0x69ec91 | 0x69eca9 | 1 | 1 |
| 26 | 0x69ecb0 | 0x69ecc9 | 2 | 2 |
| 27 | 0x69eccb | 0x69ecd6 | 1 | 1 |
| 28 | 0x69ecdb | 0x69ecdb | 2 | 2 |
| 29 | 0x69ecdb | 0x69ecdb | 1 | 1 |
| 30 | 0x69ecdd | 0x69ecdd | 1 | 2 |
| 31 | 0x69ecdf | 0x69ecff | 2 | 1 |
| 32 | 0x69ed68 | 0x69ed6e | 3 | 2 |
| 33 | 0x69ed74 | 0x69ed79 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 13 |
| `bVar3` | local | 9 |
| `bVar4` | local | 10 |
| `iVar7` | local | 2 |
| `iVar8` | local | 2 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar6` | local | 3 |
| `puVar12` | local | 6 |
| `puVar13` | local | 6 |
| `sVar10` | local | 6 |
| `sVar11` | local | 13 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069ebe0["FUN_0069ebe0"]
    FUN_0069ed80_caller["FUN_0069ed80"]
    FUN_0069ed80_caller --> FUN_0069ebe0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069ed80` | `—` | `0x69ed80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69ed96` | FUN_0069ed80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4853ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
