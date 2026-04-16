# Function: `FUN_005cab70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cab70` |
| **Signature** | `undefined FUN_005cab70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5cab70\n0x5cab8f"]
    BB1["Block 1\n0x5cab91\n0x5cab95"]
    BB2["Block 2\n0x5caba0\n0x5cabbc"]
    BB3["Block 3\n0x5cabbe\n0x5cabbe"]
    BB4["Block 4\n0x5cabc0\n0x5cabc2"]
    BB5["Block 5\n0x5cabc4\n0x5cabd4"]
    BB6["Block 6\n0x5cabda\n0x5cabe9"]
    BB7["Block 7\n0x5cabeb\n0x5cabee"]
    BB8["Block 8\n0x5cabf0\n0x5cabf9"]
    BB9["Block 9\n0x5cabfb\n0x5cac08"]
    BB10["Block 10\n0x5cac0b\n0x5cac0f"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cab70 | 0x5cab8f | 0 | 2 |
| 1 | 0x5cab91 | 0x5cab95 | 1 | 1 |
| 2 | 0x5caba0 | 0x5cabbc | 2 | 2 |
| 3 | 0x5cabbe | 0x5cabbe | 1 | 1 |
| 4 | 0x5cabc0 | 0x5cabc2 | 2 | 2 |
| 5 | 0x5cabc4 | 0x5cabd4 | 1 | 1 |
| 6 | 0x5cabda | 0x5cabe9 | 2 | 2 |
| 7 | 0x5cabeb | 0x5cabee | 1 | 1 |
| 8 | 0x5cabf0 | 0x5cabf9 | 2 | 2 |
| 9 | 0x5cabfb | 0x5cac08 | 2 | 2 |
| 10 | 0x5cac0b | 0x5cac0f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `piVar6` | local | 3 |
| `puVar1` | local | 1 |
| `puVar4` | local | 3 |
| `uVar5` | local | 1 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cad39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
