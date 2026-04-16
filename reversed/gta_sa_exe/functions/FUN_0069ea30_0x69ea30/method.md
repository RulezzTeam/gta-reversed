# Function: `FUN_0069ea30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ea30` |
| **Signature** | `undefined FUN_0069ea30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x69ea30\n0x69ea39"]
    BB1["Block 1\n0x69ea40\n0x69ea4a"]
    BB2["Block 2\n0x69ea50\n0x69ea61"]
    BB3["Block 3\n0x69ea63\n0x69ea65"]
    BB4["Block 4\n0x69ea67\n0x69ea6c"]
    BB5["Block 5\n0x69eaa6\n0x69eaab"]
    BB6["Block 6\n0x69ea6e\n0x69ea7e"]
    BB7["Block 7\n0x69ea82\n0x69ea84"]
    BB8["Block 8\n0x69ea86\n0x69ea8d"]
    BB9["Block 9\n0x69ea8f\n0x69ea91"]
    BB10["Block 10\n0x69ea93\n0x69ea95"]
    BB11["Block 11\n0x69ea97\n0x69ea99"]
    BB12["Block 12\n0x69ea9b\n0x69eaa1"]
    BB13["Block 13\n0x69eaa3\n0x69eaa4"]
    BB14["Block 14\n0x69eab1\n0x69eab5"]
    BB15["Block 15\n0x69eab7\n0x69eab9"]
    BB16["Block 16\n0x69eabf\n0x69eac4"]
    BB17["Block 17\n0x69eb71\n0x69eb86"]
    BB18["Block 18\n0x69eb86\n0x69eb86"]
    BB19["Block 19\n0x69eb90\n0x69eba7"]
    BB20["Block 20\n0x69eba9\n0x69ebb4"]
    BB21["Block 21\n0x69ebb9\n0x69ebb9"]
    BB22["Block 22\n0x69ebb9\n0x69ebb9"]
    BB23["Block 23\n0x69ebbd\n0x69ebc6"]
    BB24["Block 24\n0x69eaca\n0x69eaca"]
    BB25["Block 25\n0x69ead0\n0x69eae7"]
    BB26["Block 26\n0x69eae9\n0x69eaf4"]
    BB27["Block 27\n0x69eaf9\n0x69eaf9"]
    BB28["Block 28\n0x69eaf9\n0x69eaf9"]
    BB29["Block 29\n0x69eafb\n0x69eafb"]
    BB30["Block 30\n0x69eafd\n0x69eb21"]
    BB31["Block 31\n0x69eb27\n0x69eb2f"]
    BB32["Block 32\n0x69eb35\n0x69eb6f"]
    BB33["Block 33\n0x69ebd0\n0x69ebd2"]
    BB34["Block 34\n0x69ebd8\n0x69ebdd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB33
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB18
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB33
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB25
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB1
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ea30 | 0x69ea39 | 0 | 1 |
| 1 | 0x69ea40 | 0x69ea4a | 2 | 1 |
| 2 | 0x69ea50 | 0x69ea61 | 2 | 2 |
| 3 | 0x69ea63 | 0x69ea65 | 1 | 2 |
| 4 | 0x69ea67 | 0x69ea6c | 1 | 2 |
| 5 | 0x69eaa6 | 0x69eaab | 1 | 1 |
| 6 | 0x69ea6e | 0x69ea7e | 1 | 1 |
| 7 | 0x69ea82 | 0x69ea84 | 2 | 2 |
| 8 | 0x69ea86 | 0x69ea8d | 1 | 2 |
| 9 | 0x69ea8f | 0x69ea91 | 1 | 2 |
| 10 | 0x69ea93 | 0x69ea95 | 1 | 1 |
| 11 | 0x69ea97 | 0x69ea99 | 3 | 2 |
| 12 | 0x69ea9b | 0x69eaa1 | 1 | 2 |
| 13 | 0x69eaa3 | 0x69eaa4 | 1 | 1 |
| 14 | 0x69eab1 | 0x69eab5 | 4 | 2 |
| 15 | 0x69eab7 | 0x69eab9 | 2 | 2 |
| 16 | 0x69eabf | 0x69eac4 | 2 | 2 |
| 17 | 0x69eb71 | 0x69eb86 | 1 | 1 |
| 18 | 0x69eb86 | 0x69eb86 | 2 | 2 |
| 19 | 0x69eb90 | 0x69eba7 | 1 | 2 |
| 20 | 0x69eba9 | 0x69ebb4 | 1 | 1 |
| 21 | 0x69ebb9 | 0x69ebb9 | 2 | 2 |
| 22 | 0x69ebb9 | 0x69ebb9 | 1 | 1 |
| 23 | 0x69ebbd | 0x69ebc6 | 2 | 1 |
| 24 | 0x69eaca | 0x69eaca | 1 | 1 |
| 25 | 0x69ead0 | 0x69eae7 | 2 | 2 |
| 26 | 0x69eae9 | 0x69eaf4 | 1 | 1 |
| 27 | 0x69eaf9 | 0x69eaf9 | 2 | 2 |
| 28 | 0x69eaf9 | 0x69eaf9 | 1 | 1 |
| 29 | 0x69eafb | 0x69eafb | 1 | 2 |
| 30 | 0x69eafd | 0x69eb21 | 2 | 2 |
| 31 | 0x69eb27 | 0x69eb2f | 1 | 2 |
| 32 | 0x69eb35 | 0x69eb6f | 1 | 1 |
| 33 | 0x69ebd0 | 0x69ebd2 | 5 | 2 |
| 34 | 0x69ebd8 | 0x69ebdd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 7 |
| `bVar7` | local | 9 |
| `iVar4` | local | 2 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar3` | local | 3 |
| `puVar10` | local | 6 |
| `puVar8` | local | 6 |
| `sVar6` | local | 4 |
| `sVar9` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069ea30["FUN_0069ea30"]
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_0069ea30 -->|"call"| FUN_0069dd50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x69eb67` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48539d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
