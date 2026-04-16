# Function: `FUN_0053cb50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cb50` |
| **Signature** | `undefined FUN_0053cb50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x53cb50\n0x53cb61"]
    BB1["Block 1\n0x53cb6d\n0x53cb7a"]
    BB2["Block 2\n0x53cb7c\n0x53cb84"]
    BB3["Block 3\n0x53cba0\n0x53cbb1"]
    BB4["Block 4\n0x53cb91\n0x53cb91"]
    BB5["Block 5\n0x53cbb3\n0x53cbbe"]
    BB6["Block 6\n0x53cbd3\n0x53cbd3"]
    BB7["Block 7\n0x53cb63\n0x53cb6b"]
    BB8["Block 8\n0x53cbc0\n0x53cbd1"]
    BB9["Block 9\n0x53cbd3\n0x53cbd3"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cb50 | 0x53cb61 | 0 | 2 |
| 1 | 0x53cb6d | 0x53cb7a | 1 | 2 |
| 2 | 0x53cb7c | 0x53cb84 | 1 | 1 |
| 3 | 0x53cba0 | 0x53cbb1 | 2 | 1 |
| 4 | 0x53cb91 | 0x53cb91 | 2 | 2 |
| 5 | 0x53cbb3 | 0x53cbbe | 1 | 2 |
| 6 | 0x53cbd3 | 0x53cbd3 | 1 | 0 |
| 7 | 0x53cb63 | 0x53cb6b | 1 | 1 |
| 8 | 0x53cbc0 | 0x53cbd1 | 3 | 2 |
| 9 | 0x53cbd3 | 0x53cbd3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053cb50["FUN_0053cb50"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_0053cb50
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_0053cb50
    FUN_005fdc00_caller["FUN_005fdc00"]
    FUN_005fdc00_caller --> FUN_0053cb50
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0053cb50
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_0053cb50
    FUN_00645cb0_caller["FUN_00645cb0"]
    FUN_00645cb0_caller --> FUN_0053cb50
    FUN_0043f1f0_caller["FUN_0043f1f0"]
    FUN_0043f1f0_caller --> FUN_0053cb50
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_0053cb50
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_0053cb50
    FUN_00668060_caller["FUN_00668060"]
    FUN_00668060_caller --> FUN_0053cb50
    FUN_005dfdf0_caller["FUN_005dfdf0"]
    FUN_005dfdf0_caller --> FUN_0053cb50
    FUN_005ea390_caller["FUN_005ea390"]
    FUN_005ea390_caller --> FUN_0053cb50
    FUN_004b4ac0_caller["FUN_004b4ac0"]
    FUN_004b4ac0_caller --> FUN_0053cb50
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_0053cb50
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_0053cb50
    FUN_00658af0_caller["FUN_00658af0"]
    FUN_00658af0_caller --> FUN_0053cb50
    FUN_00654c86_caller["FUN_00654c86"]
    FUN_00654c86_caller --> FUN_0053cb50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_005fdc00` | `—` | `0x5fdc00` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_00645cb0` | `—` | `0x645cb0` |
| `FUN_0043f1f0` | `—` | `0x43f1f0` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00668060` | `—` | `0x668060` |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_004b4ac0` | `—` | `0x4b4ac0` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_0065188d` | `—` | `0x65188d` |
| `FUN_00658af0` | `—` | `0x658af0` |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_006973b0` | `—` | `0x6973b0` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0066f530` | `—` | `0x66f530` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_0066c4e0` | `—` | `0x66c4e0` |
| `FUN_006592a0` | `—` | `0x6592a0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_00660d80` | `—` | `0x660d80` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_00656000` | `—` | `0x656000` |
| `FUN_0062f520` | `—` | `0x62f520` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_0065fdd0` | `—` | `0x65fdd0` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_005e4c50` | `—` | `0x5e4c50` |
| `FUN_00697b76` | `—` | `0x697b76` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

## Reference Graph

**Incoming:** 80 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dff91` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dffa1` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0020` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bce16` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd2c1` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd4e2` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4b27` | FUN_004b4ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1037` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c112b` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13b3` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14af` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737e91` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651c06` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f419` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea579` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea5c1` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fad6` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496a36` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4cb0` | FUN_005e4c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4cc0` | FUN_005e4c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6033f2` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645e12` | FUN_00645cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65603f` | FUN_00656000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654ed9` | FUN_00654c86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658b76` | FUN_00658af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6592f6` | FUN_006592a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660e47` | FUN_00660d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665a23` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c6d7` | FUN_0066c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673803` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60de01` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6965fc` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697d5f` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe7dc` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe851` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6047c4` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f346` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f3d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f3e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc23` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdd15` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f569` | FUN_0062f520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6884bf` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6495d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64df13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65758b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658473` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f5a6` | FUN_0066f530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6619c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6635f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fe82` | FUN_0065fdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66464e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6680b5` | FUN_00668060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66db08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67594e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6766f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676f78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677198` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677565` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677741` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677974` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677dcd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bf8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eb5a` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6836b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68763c` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68775d` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6878c5` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d6c` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6880aa` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6881fb` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694745` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694756` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6974fa` | FUN_006973b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688fb6` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e472d` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4a98` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4c13` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5548bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554bbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
