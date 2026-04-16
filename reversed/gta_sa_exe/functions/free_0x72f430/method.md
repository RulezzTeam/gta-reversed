# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f430` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Thunk Target** | `_free` @ `0x82413f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x72f430\n0x824150"]
    BB1["Block 1\n0x824152\n0x824159"]
    BB2["Block 2\n0x82415b\n0x824173"]
    BB3["Block 3\n0x824175\n0x82417d"]
    BB4["Block 4\n0x82417e\n0x82418b"]
    BB5["Block 5\n0x8241aa\n0x8241af"]
    BB6["Block 6\n0x82419c\n0x8241a4"]
    BB7["Block 7\n0x8241aa\n0x8241af"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f430 | 0x824150 | 0 | 2 |
| 1 | 0x824152 | 0x824159 | 1 | 2 |
| 2 | 0x82415b | 0x824173 | 1 | 2 |
| 3 | 0x824175 | 0x82417d | 1 | 1 |
| 4 | 0x82417e | 0x82418b | 2 | 2 |
| 5 | 0x8241aa | 0x8241af | 1 | 0 |
| 6 | 0x82419c | 0x8241a4 | 2 | 1 |
| 7 | 0x8241aa | 0x8241af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82c59e, 8) |
| call_arg | callee: (ram, 0x82c5c9, 8) |
| call_arg | callee: (ram, 0x824192, 8) |
| call_arg | callee: (ram, 0x8581fc, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    FUN_0040f6a0_caller["FUN_0040f6a0"]
    FUN_0040f6a0_caller --> _free
    FUN_01564320_caller["FUN_01564320"]
    FUN_01564320_caller --> _free
    FUN_015640f0_caller["FUN_015640f0"]
    FUN_015640f0_caller --> _free
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> _free
    FUN_006c7fb0_caller["FUN_006c7fb0"]
    FUN_006c7fb0_caller --> _free
    FUN_00711310_caller["FUN_00711310"]
    FUN_00711310_caller --> _free
    FUN_005cf810_caller["FUN_005cf810"]
    FUN_005cf810_caller --> _free
    FUN_0156fae0_caller["FUN_0156fae0"]
    FUN_0156fae0_caller --> _free
    FUN_004d0d40_caller["FUN_004d0d40"]
    FUN_004d0d40_caller --> _free
    FUN_004cef30_caller["FUN_004cef30"]
    FUN_004cef30_caller --> _free
    FUN_004e0940_caller["FUN_004e0940"]
    FUN_004e0940_caller --> _free
    FUN_004c57d0_caller["FUN_004c57d0"]
    FUN_004c57d0_caller --> _free
    FUN_01562c90_caller["FUN_01562c90"]
    FUN_01562c90_caller --> _free
    FUN_01563fb0_caller["FUN_01563fb0"]
    FUN_01563fb0_caller --> _free
    FUN_0072e360_caller["FUN_0072e360"]
    FUN_0072e360_caller --> _free
    FUN_004aa260_caller["FUN_004aa260"]
    FUN_004aa260_caller --> _free
    FUN_004c63e0_caller["FUN_004c63e0"]
    FUN_004c63e0_caller --> _free
    __lock_callee["__lock"]
    _free -->|"call"| __lock_callee
    ___sbh_find_block_callee["___sbh_find_block"]
    _free -->|"call"| ___sbh_find_block_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    _free -->|"call"| ___sbh_free_block_callee
    FUN_00824192_callee["FUN_00824192"]
    _free -->|"call"| FUN_00824192_callee
    None_callee[""]
    _free -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040f6a0` | `—` | `0x40f6a0` |
| `FUN_01564320` | `—` | `0x1564320` |
| `FUN_015640f0` | `—` | `0x15640f0` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_006c7fb0` | `—` | `0x6c7fb0` |
| `FUN_00711310` | `—` | `0x711310` |
| `FUN_005cf810` | `—` | `0x5cf810` |
| `FUN_0156fae0` | `—` | `0x156fae0` |
| `FUN_004d0d40` | `—` | `0x4d0d40` |
| `FUN_004cef30` | `—` | `0x4cef30` |
| `FUN_004e0940` | `—` | `0x4e0940` |
| `FUN_004c57d0` | `—` | `0x4c57d0` |
| `FUN_01562c90` | `—` | `0x1562c90` |
| `FUN_01563fb0` | `—` | `0x1563fb0` |
| `FUN_0072e360` | `—` | `0x72e360` |
| `FUN_004aa260` | `—` | `0x4aa260` |
| `FUN_004c63e0` | `—` | `0x4c63e0` |
| `FUN_004a9c80` | `—` | `0x4a9c80` |
| `FUN_00619d60` | `—` | `0x619d60` |
| `FUN_004d0f40` | `—` | `0x4d0f40` |
| `FUN_00459440` | `—` | `0x459440` |
| `FUN_0156e770` | `—` | `0x156e770` |
| `FUN_015688f0` | `—` | `0x15688f0` |
| `FUN_004cf5f0` | `—` | `0x4cf5f0` |
| `FUN_0040f9e0` | `—` | `0x40f9e0` |
| `FUN_005db8a0` | `—` | `0x5db8a0` |
| `FUN_006198c0` | `—` | `0x6198c0` |
| `FUN_01564a10` | `—` | `0x1564a10` |
| `FUN_004cf8e0` | `—` | `0x4cf8e0` |
| `FUN_0040f700` | `—` | `0x40f700` |
| `FUN_004dfe30` | `—` | `0x4dfe30` |
| `FUN_004aabf0` | `—` | `0x4aabf0` |
| `FUN_0045a4a0` | `—` | `0x45a4a0` |
| `FUN_005cf830` | `—` | `0x5cf830` |
| `FUN_004cf760` | `—` | `0x4cf760` |
| `FUN_004cec00` | `—` | `0x4cec00` |
| `FUN_00711d90` | `—` | `0x711d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x82415d` | No | No |  |
| `___sbh_find_block` | `—` | `0x82c59e` | `0x824168` | No | No |  |
| `___sbh_free_block` | `—` | `0x82c5c9` | `0x824177` | No | No |  |
| `FUN_00824192` | `—` | `0x824192` | `0x824182` | No | No |  |
| `0x8581fc` | `—` | `0x8581fc` | `0x8241a4` | No | No |  |

## Reference Graph

**Incoming:** 76 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40f9fa` | FUN_0040f9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156faee` | FUN_0156fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fafe` | FUN_0156fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fb0e` | FUN_0156fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fb1e` | FUN_0156fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fb2e` | FUN_0156fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fb3e` | FUN_0156fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fb4e` | FUN_0156fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f6ab` | FUN_0040f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563fc7` | FUN_01563fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563fdb` | FUN_01563fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563fef` | FUN_01563fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564003` | FUN_01563fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564017` | FUN_01563fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156402b` | FUN_01563fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf965` | FUN_004cf8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e38d` | FUN_0072e360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f71f` | FUN_0040f700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa294` | FUN_004aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2fbe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e094c` | FUN_004e0940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dff05` | FUN_004dfe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfff1` | FUN_004dfe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e00ba` | FUN_004dfe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e783` | FUN_0156e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9c87` | FUN_004a9c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6589` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564560` | FUN_01564320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db8d2` | FUN_005db8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf670` | FUN_004cf5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf7e6` | FUN_004cf760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0f16` | FUN_004d0d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1056` | FUN_004d0f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d111b` | FUN_004d0f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711335` | FUN_00711310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a5ed` | FUN_0045a4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac39` | FUN_004aabf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5812` | FUN_004c57d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cef41` | FUN_004cef30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619f83` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6198db` | FUN_006198c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6198e4` | FUN_006198c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562ceb` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562d94` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562ec5` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562f48` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156300d` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156311f` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563197` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15631aa` | FUN_01562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8010` | FUN_006c7fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562cc1` | FUN_01562c90 | — | DATA | No | Yes |
| `0x1562d5b` | FUN_01562c90 | — | DATA | No | Yes |
| `0x1562e9f` | FUN_01562c90 | — | DATA | No | Yes |
| `0x1562f2e` | FUN_01562c90 | — | DATA | No | Yes |
| `0x15630be` | FUN_01562c90 | — | DATA | No | Yes |
| `0x1562fab` | FUN_01562c90 | — | DATA | No | Yes |
| `0x1562e0a` | FUN_01562c90 | — | DATA | No | Yes |
| `0x8d622c` | — | — | DATA | No | Yes |
| `0x4cec0e` | FUN_004cec00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0c3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cf815` | FUN_005cf810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cf835` | FUN_005cf830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502ea0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156890a` | FUN_015688f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564113` | FUN_015640f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45949c` | FUN_00459440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711e65` | FUN_00711d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a11b` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a137` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564a74` | FUN_01564a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6d42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6d66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa8ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa952` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40fa50` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x82413f` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
