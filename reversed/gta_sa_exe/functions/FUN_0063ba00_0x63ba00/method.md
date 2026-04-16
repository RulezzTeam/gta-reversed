# Function: `FUN_0063ba00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ba00` |
| **Signature** | `undefined FUN_0063ba00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x63ba00\n0x63ba47"]
    BB1["Block 1\n0x63ba49\n0x63ba50"]
    BB2["Block 2\n0x63ba52\n0x63ba5b"]
    BB3["Block 3\n0x63ba5d\n0x63ba62"]
    BB4["Block 4\n0x63ba64\n0x63ba6e"]
    BB5["Block 5\n0x63ba75\n0x63ba7e"]
    BB6["Block 6\n0x63ba80\n0x63ba89"]
    BB7["Block 7\n0x63ba8b\n0x63ba94"]
    BB8["Block 8\n0x63ba97\n0x63ba9a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ba00 | 0x63ba47 | 0 | 2 |
| 1 | 0x63ba49 | 0x63ba50 | 1 | 2 |
| 2 | 0x63ba52 | 0x63ba5b | 1 | 2 |
| 3 | 0x63ba5d | 0x63ba62 | 1 | 2 |
| 4 | 0x63ba64 | 0x63ba6e | 1 | 1 |
| 5 | 0x63ba75 | 0x63ba7e | 5 | 2 |
| 6 | 0x63ba80 | 0x63ba89 | 1 | 2 |
| 7 | 0x63ba8b | 0x63ba94 | 1 | 1 |
| 8 | 0x63ba97 | 0x63ba9a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64e550, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d3020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063ba00["FUN_0063ba00"]
    FUN_0064e550_callee["FUN_0064e550"]
    FUN_0063ba00 -->|"call"| FUN_0064e550_callee
    FUN_006d3020_callee["FUN_006d3020"]
    FUN_0063ba00 -->|"call"| FUN_006d3020_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063ba00 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063ba00 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064e550` | `—` | `0x64e550` | `0x63ba0f` | No | No |  |
| `FUN_006d3020` | `—` | `0x6d3020` | `0x63ba26` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63ba49` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63ba77` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x641c2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641ccd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641d17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
