# Function: `FUN_0069db70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69db70` |
| **Signature** | `undefined FUN_0069db70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x69db70\n0x69db83"]
    BB1["Block 1\n0x69dba6\n0x69dbac"]
    BB2["Block 2\n0x69dbae\n0x69dbae"]
    BB3["Block 3\n0x69dbb0\n0x69dbb5"]
    BB4["Block 4\n0x69dbb7\n0x69dbc0"]
    BB5["Block 5\n0x69db85\n0x69db8a"]
    BB6["Block 6\n0x69db8c\n0x69db8e"]
    BB7["Block 7\n0x69db90\n0x69db9a"]
    BB8["Block 8\n0x69db9c\n0x69dba5"]
    BB9["Block 9\n0x69dbc3\n0x69dbcc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69db70 | 0x69db83 | 0 | 2 |
| 1 | 0x69dba6 | 0x69dbac | 1 | 2 |
| 2 | 0x69dbae | 0x69dbae | 1 | 1 |
| 3 | 0x69dbb0 | 0x69dbb5 | 2 | 2 |
| 4 | 0x69dbb7 | 0x69dbc0 | 1 | 2 |
| 5 | 0x69db85 | 0x69db8a | 1 | 2 |
| 6 | 0x69db8c | 0x69db8e | 1 | 1 |
| 7 | 0x69db90 | 0x69db9a | 2 | 2 |
| 8 | 0x69db9c | 0x69dba5 | 1 | 0 |
| 9 | 0x69dbc3 | 0x69dbcc | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 6 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069db70["FUN_0069db70"]
    FUN_00588e30_caller["FUN_00588e30"]
    FUN_00588e30_caller --> FUN_0069db70
    FUN_0069f1e0_caller["FUN_0069f1e0"]
    FUN_0069f1e0_caller --> FUN_0069db70
    FUN_00588be0_caller["FUN_00588be0"]
    FUN_00588be0_caller --> FUN_0069db70
    FUN_0069f2b0_caller["FUN_0069f2b0"]
    FUN_0069f2b0_caller --> FUN_0069db70
    FUN_0069e950_caller["FUN_0069e950"]
    FUN_0069e950_caller --> FUN_0069db70
    FUN_0069f0b0_caller["FUN_0069f0b0"]
    FUN_0069f0b0_caller --> FUN_0069db70
    FUN_0069f370_caller["FUN_0069f370"]
    FUN_0069f370_caller --> FUN_0069db70
    FUN_0052d260_caller["FUN_0052d260"]
    FUN_0052d260_caller --> FUN_0069db70
    FUN_005303d0_caller["FUN_005303d0"]
    FUN_005303d0_caller --> FUN_0069db70
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_0069db70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00588e30` | `—` | `0x588e30` |
| `FUN_0069f1e0` | `—` | `0x69f1e0` |
| `FUN_00588be0` | `—` | `0x588be0` |
| `FUN_0069f2b0` | `—` | `0x69f2b0` |
| `FUN_0069e950` | `—` | `0x69e950` |
| `FUN_0069f0b0` | `—` | `0x69f0b0` |
| `FUN_0069f370` | `—` | `0x69f370` |
| `FUN_0052d260` | `—` | `0x52d260` |
| `FUN_005303d0` | `—` | `0x5303d0` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |

## Reference Graph

**Incoming:** 73 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x588c4b` | FUN_00588be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588cc7` | FUN_00588be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588cdb` | FUN_00588be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53047d` | FUN_005303d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f2c9` | FUN_0069f2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d284` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d2a6` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d2c8` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d2ed` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d30f` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d331` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d353` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d378` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d39a` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d3b6` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d3db` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d3fd` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d41f` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d441` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d466` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d488` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d4aa` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d4cf` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d4f1` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d513` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d535` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d55a` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d57c` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d59e` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d5c3` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d5e5` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d607` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d629` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d64e` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d670` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d692` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d6b7` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d6d9` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d6fb` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d71d` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d742` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d764` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d786` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d7ab` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d7cd` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d7ef` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d811` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d836` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d858` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d87a` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d89f` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d8c1` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d8e3` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d905` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d92a` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d94c` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d96e` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d993` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d9b5` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d9d7` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d9f9` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52da1e` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f0c9` | FUN_0069f0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588ea9` | FUN_00588e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588eed` | FUN_00588e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588f01` | FUN_00588e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e96a` | FUN_0069e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f38a` | FUN_0069f370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f1f9` | FUN_0069f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479ead` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b845` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b754` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b97c` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
