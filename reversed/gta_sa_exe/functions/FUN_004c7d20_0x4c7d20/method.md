# Function: `FUN_004c7d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7d20` |
| **Signature** | `undefined FUN_004c7d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7d20\n0x4c7d44"]
    BB1["Block 1\n0x4c7d46\n0x4c7d4c"]
    BB2["Block 2\n0x4c7d4e\n0x4c7d5f"]
    BB3["Block 3\n0x4c7d61\n0x4c7d61"]
    BB4["Block 4\n0x4c7d61\n0x4c7d61"]
    BB5["Block 5\n0x4c7d63\n0x4c7d68"]
    BB6["Block 6\n0x4c7d68\n0x4c7d68"]
    BB7["Block 7\n0x4c7d70\n0x4c7d84"]
    BB8["Block 8\n0x4c7d86\n0x4c7daa"]
    BB9["Block 9\n0x4c7dad\n0x4c7dc4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7d20 | 0x4c7d44 | 0 | 2 |
| 1 | 0x4c7d46 | 0x4c7d4c | 1 | 2 |
| 2 | 0x4c7d4e | 0x4c7d5f | 1 | 1 |
| 3 | 0x4c7d61 | 0x4c7d61 | 2 | 2 |
| 4 | 0x4c7d61 | 0x4c7d61 | 1 | 1 |
| 5 | 0x4c7d63 | 0x4c7d68 | 1 | 1 |
| 6 | 0x4c7d68 | 0x4c7d68 | 2 | 2 |
| 7 | 0x4c7d70 | 0x4c7d84 | 1 | 1 |
| 8 | 0x4c7d86 | 0x4c7daa | 1 | 0 |
| 9 | 0x4c7dad | 0x4c7dc4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c53c0, 8) |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7d20["FUN_004c7d20"]
    FUN_006cf1a0_caller["FUN_006cf1a0"]
    FUN_006cf1a0_caller --> FUN_004c7d20
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> FUN_004c7d20
    FUN_006c8e20_caller["FUN_006c8e20"]
    FUN_006c8e20_caller --> FUN_004c7d20
    FUN_006b3f70_caller["FUN_006b3f70"]
    FUN_006b3f70_caller --> FUN_004c7d20
    FUN_006a65d0_caller["FUN_006a65d0"]
    FUN_006a65d0_caller --> FUN_004c7d20
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_004c7d20
    FUN_006acbcd_caller["FUN_006acbcd"]
    FUN_006acbcd_caller --> FUN_004c7d20
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_004c7d20
    FUN_006c7fb0_caller["FUN_006c7fb0"]
    FUN_006c7fb0_caller --> FUN_004c7d20
    FUN_006cead0_caller["FUN_006cead0"]
    FUN_006cead0_caller --> FUN_004c7d20
    FUN_006a07a0_caller["FUN_006a07a0"]
    FUN_006a07a0_caller --> FUN_004c7d20
    FUN_004c53c0_callee["FUN_004c53c0"]
    FUN_004c7d20 -->|"call"| FUN_004c53c0_callee
    FUN_007f2a50_callee["FUN_007f2a50"]
    FUN_004c7d20 -->|"call"| FUN_007f2a50_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_004c7d20 -->|"call"| FUN_007f25a0_callee
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_004c7d20 -->|"call"| FUN_007f2a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cf1a0` | `—` | `0x6cf1a0` |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_006c8e20` | `—` | `0x6c8e20` |
| `FUN_006b3f70` | `—` | `0x6b3f70` |
| `FUN_006a65d0` | `—` | `0x6a65d0` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006acbcd` | `—` | `0x6acbcd` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006c7fb0` | `—` | `0x6c7fb0` |
| `FUN_006cead0` | `—` | `0x6cead0` |
| `FUN_006a07a0` | `—` | `0x6a07a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c53c0` | `—` | `0x4c53c0` | `0x4c7d34` | No | No |  |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x4c7d50` | No | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x4c7d77` | No | No |  |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x4c7d9e` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a6650` | FUN_006a65d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf220` | FUN_006cf1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c909b` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c90ac` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4137` | FUN_006b3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c554f` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c955f` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca31a` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ceb22` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ceb69` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac3cb` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac8ad` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acc08` | FUN_006acbcd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acc4f` | FUN_006acbcd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a08ad` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0bd5` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0cf5` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0fb0` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a11d0` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c806c` | FUN_006c7fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7ead` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7ef4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
