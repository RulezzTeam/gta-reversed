# Function: `FUN_0081f0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81f0c0` |
| **Signature** | `undefined FUN_0081f0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x81f0c0\n0x81f0ef"]
    BB1["Block 1\n0x81f1b1\n0x81f226"]
    BB2["Block 2\n0x81f0f5\n0x81f1af"]
    BB3["Block 3\n0x81f22b\n0x81f2ea"]
    BB4["Block 4\n0x81f2ec\n0x81f2ec"]
    BB5["Block 5\n0x81f2ee\n0x81f306"]
    BB6["Block 6\n0x81f308\n0x81f30c"]
    BB7["Block 7\n0x81f30e\n0x81f32a"]
    BB8["Block 8\n0x81f32e\n0x81f32e"]
    BB9["Block 9\n0x81f330\n0x81f347"]
    BB10["Block 10\n0x81f349\n0x81f353"]
    BB11["Block 11\n0x81f355\n0x81f35c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81f0c0 | 0x81f0ef | 0 | 2 |
| 1 | 0x81f1b1 | 0x81f226 | 1 | 1 |
| 2 | 0x81f0f5 | 0x81f1af | 1 | 1 |
| 3 | 0x81f22b | 0x81f2ea | 2 | 1 |
| 4 | 0x81f2ec | 0x81f2ec | 2 | 1 |
| 5 | 0x81f2ee | 0x81f306 | 2 | 2 |
| 6 | 0x81f308 | 0x81f30c | 1 | 2 |
| 7 | 0x81f30e | 0x81f32a | 1 | 1 |
| 8 | 0x81f32e | 0x81f32e | 2 | 1 |
| 9 | 0x81f330 | 0x81f347 | 2 | 2 |
| 10 | 0x81f349 | 0x81f353 | 1 | 2 |
| 11 | 0x81f355 | 0x81f35c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_20` | local | 1 |
| `auStack_30` | local | 2 |
| `bStack_11` | local | 1 |
| `bStack_12` | local | 1 |
| `bStack_13` | local | 1 |
| `bStack_14` | local | 1 |
| `bStack_15` | local | 1 |
| `bStack_16` | local | 1 |
| `bStack_17` | local | 1 |
| `bStack_18` | local | 1 |
| `bStack_19` | local | 1 |
| `bStack_1a` | local | 1 |
| `bStack_1b` | local | 1 |
| `bStack_1c` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar6` | local | 6 |
| `iVar7` | local | 6 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar8` | local | 3 |
| `uStack_22` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_26` | local | 2 |
| `uStack_28` | local | 2 |
| `uVar3` | local | 2 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_1 | uint * |
| parameter | param_2 | byte * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0081f0c0["FUN_0081f0c0"]
    FUN_0081edc0_caller["FUN_0081edc0"]
    FUN_0081edc0_caller --> FUN_0081f0c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0081edc0` | `—` | `0x81edc0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x81f052` | FUN_0081edc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
