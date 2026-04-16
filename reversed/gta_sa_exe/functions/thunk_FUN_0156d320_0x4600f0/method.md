# Function: `thunk_FUN_0156d320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4600f0` |
| **Signature** | `undefined thunk_FUN_0156d320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d320` @ `0x156d320` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4600f0\n0x156d32d"]
    BB1["Block 1\n0x156d333\n0x156d385"]
    BB2["Block 2\n0x156d387\n0x156d3ad"]
    BB3["Block 3\n0x156d3c5\n0x156d3db"]
    BB4["Block 4\n0x156d3dd\n0x156d3e3"]
    BB5["Block 5\n0x156d3e5\n0x156d3e9"]
    BB6["Block 6\n0x156d3eb\n0x156d3f1"]
    BB7["Block 7\n0x156d3f3\n0x156d3f7"]
    BB8["Block 8\n0x156d3f8\n0x156d400"]
    BB9["Block 9\n0x156d400\n0x156d400"]
    BB10["Block 10\n0x156d402\n0x156d405"]
    BB11["Block 11\n0x156d407\n0x156d40d"]
    BB12["Block 12\n0x156d40f\n0x156d413"]
    BB13["Block 13\n0x156d414\n0x156d41c"]
    BB14["Block 14\n0x156d41e\n0x156d4a6"]
    BB15["Block 15\n0x156d52f\n0x156d52f"]
    BB16["Block 16\n0x156d4ac\n0x156d4c8"]
    BB17["Block 17\n0x156d4ca\n0x156d4ca"]
    BB18["Block 18\n0x156d4cf\n0x156d4dc"]
    BB19["Block 19\n0x156d4de\n0x156d4de"]
    BB20["Block 20\n0x156d4e3\n0x156d4ee"]
    BB21["Block 21\n0x156d4f5\n0x156d4f5"]
    BB22["Block 22\n0x156d4f0\n0x156d4f3"]
    BB23["Block 23\n0x156d4fa\n0x156d52d"]
    BB24["Block 24\n0x156d535\n0x156d5b5"]
    BB25["Block 25\n0x156d5ba\n0x156d5be"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB9
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4600f0 | 0x156d32d | 0 | 2 |
| 1 | 0x156d333 | 0x156d385 | 1 | 2 |
| 2 | 0x156d387 | 0x156d3ad | 1 | 0 |
| 3 | 0x156d3c5 | 0x156d3db | 1 | 1 |
| 4 | 0x156d3dd | 0x156d3e3 | 2 | 2 |
| 5 | 0x156d3e5 | 0x156d3e9 | 1 | 2 |
| 6 | 0x156d3eb | 0x156d3f1 | 2 | 2 |
| 7 | 0x156d3f3 | 0x156d3f7 | 1 | 1 |
| 8 | 0x156d3f8 | 0x156d400 | 2 | 1 |
| 9 | 0x156d400 | 0x156d400 | 2 | 2 |
| 10 | 0x156d402 | 0x156d405 | 1 | 2 |
| 11 | 0x156d407 | 0x156d40d | 1 | 2 |
| 12 | 0x156d40f | 0x156d413 | 1 | 1 |
| 13 | 0x156d414 | 0x156d41c | 2 | 1 |
| 14 | 0x156d41e | 0x156d4a6 | 2 | 2 |
| 15 | 0x156d52f | 0x156d52f | 1 | 1 |
| 16 | 0x156d4ac | 0x156d4c8 | 1 | 2 |
| 17 | 0x156d4ca | 0x156d4ca | 1 | 1 |
| 18 | 0x156d4cf | 0x156d4dc | 2 | 2 |
| 19 | 0x156d4de | 0x156d4de | 1 | 1 |
| 20 | 0x156d4e3 | 0x156d4ee | 2 | 2 |
| 21 | 0x156d4f5 | 0x156d4f5 | 1 | 1 |
| 22 | 0x156d4f0 | 0x156d4f3 | 1 | 1 |
| 23 | 0x156d4fa | 0x156d52d | 2 | 1 |
| 24 | 0x156d535 | 0x156d5b5 | 2 | 1 |
| 25 | 0x156d5ba | 0x156d5be | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar4` | local | 9 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | char |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x721d30, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5a1980, 8) |
| call_arg | callee: (ram, 0x45f180, 8) |
| call_arg | callee: (ram, 0x45ef20, 8) |
| call_arg | callee: (ram, 0x45efa0, 8) |
| call_arg | callee: (ram, 0x45d390, 8) |
| call_arg | callee: (ram, 0x720590, 8) |
| call_arg | callee: (ram, 0x45d4b0, 8) |
| call_arg | callee: (ram, 0x45d540, 8) |
| call_arg | callee: (ram, 0x45d6c0, 8) |
| call_arg | callee: (ram, 0x572300, 8) |
| call_arg | callee: (ram, 0x411e30, 8) |
| call_arg | callee: (ram, 0x40eb70, 8) |
| call_arg | callee: (ram, 0x742c80, 8) |
| call_arg | callee: (ram, 0x736840, 8) |
| call_arg | callee: (ram, 0x717820, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x539d10, 8) |
| call_arg | callee: (ram, 0x50b930, 8) |
| call_arg | callee: (ram, 0x6ff410, 8) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x50b5d0, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d320["thunk_FUN_0156d320"]
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> thunk_FUN_0156d320
    FUN_004603ec_caller["FUN_004603ec"]
    FUN_004603ec_caller --> thunk_FUN_0156d320
    FUN_00721d30_callee["FUN_00721d30"]
    thunk_FUN_0156d320 -->|"call"| FUN_00721d30_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_0156d320 -->|"call"| FUN_0056e0d0_callee
    None_callee[""]
    thunk_FUN_0156d320 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156d320 -->|"call"| None_callee
    FUN_005a1980_callee["FUN_005a1980"]
    thunk_FUN_0156d320 -->|"call"| FUN_005a1980_callee
    thunk_FUN_015689d0_callee["thunk_FUN_015689d0"]
    thunk_FUN_0156d320 -->|"call"| thunk_FUN_015689d0_callee
    thunk_FUN_0156b3a0_callee["thunk_FUN_0156b3a0"]
    thunk_FUN_0156d320 -->|"call"| thunk_FUN_0156b3a0_callee
    FUN_0045efa0_callee["FUN_0045efa0"]
    thunk_FUN_0156d320 -->|"call"| FUN_0045efa0_callee
    FUN_0045d390_callee["FUN_0045d390"]
    thunk_FUN_0156d320 -->|"call"| FUN_0045d390_callee
    FUN_00720590_callee["FUN_00720590"]
    thunk_FUN_0156d320 -->|"call"| FUN_00720590_callee
    thunk_FUN_0156a8c0_callee["thunk_FUN_0156a8c0"]
    thunk_FUN_0156d320 -->|"call"| thunk_FUN_0156a8c0_callee
    FUN_0045d540_callee["FUN_0045d540"]
    thunk_FUN_0156d320 -->|"call"| FUN_0045d540_callee
    thunk_FUN_0156f180_callee["thunk_FUN_0156f180"]
    thunk_FUN_0156d320 -->|"call"| thunk_FUN_0156f180_callee
    FUN_00572300_callee["FUN_00572300"]
    thunk_FUN_0156d320 -->|"call"| FUN_00572300_callee
    thunk_FUN_015678d0_callee["thunk_FUN_015678d0"]
    thunk_FUN_0156d320 -->|"call"| thunk_FUN_015678d0_callee
    FUN_0040eb70_callee["FUN_0040eb70"]
    thunk_FUN_0156d320 -->|"call"| FUN_0040eb70_callee
    FUN_00742c80_callee["FUN_00742c80"]
    thunk_FUN_0156d320 -->|"call"| FUN_00742c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_004603ec` | `—` | `0x4603ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00721d30` | `—` | `0x721d30` | `0x156d333` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x156d37b` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156d3a2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156d3a2` | No | No |  |
| `FUN_005a1980` | `—` | `0x5a1980` | `0x156d472` | No | No |  |
| `thunk_FUN_015689d0` | `—` | `0x45f180` | `0x156d47a` | No | Yes | FUN_015689d0 |
| `thunk_FUN_0156b3a0` | `—` | `0x45ef20` | `0x156d47f` | No | Yes | FUN_0156b3a0 |
| `FUN_0045efa0` | `—` | `0x45efa0` | `0x156d484` | No | No |  |
| `FUN_0045d390` | `—` | `0x45d390` | `0x156d489` | No | No |  |
| `FUN_00720590` | `—` | `0x720590` | `0x156d48e` | No | No |  |
| `thunk_FUN_0156a8c0` | `—` | `0x45d4b0` | `0x156d493` | No | Yes | FUN_0156a8c0 |
| `FUN_0045d540` | `—` | `0x45d540` | `0x156d498` | No | No |  |
| `thunk_FUN_0156f180` | `—` | `0x45d6c0` | `0x156d507` | No | Yes | FUN_0156f180 |
| `FUN_00572300` | `—` | `0x572300` | `0x156d511` | No | No |  |
| `thunk_FUN_015678d0` | `—` | `0x411e30` | `0x156d51b` | No | Yes | FUN_015678d0 |
| `FUN_0040eb70` | `—` | `0x40eb70` | `0x156d525` | No | No |  |
| `FUN_00742c80` | `—` | `0x742c80` | `0x156d535` | No | No |  |
| `FUN_00736840` | `—` | `0x736840` | `0x156d53a` | No | No |  |
| `FUN_00717820` | `—` | `0x717820` | `0x156d53f` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156d561` | No | No |  |
| `FUN_00539d10` | `—` | `0x539d10` | `0x156d56a` | No | No |  |
| `FUN_0050b930` | `—` | `0x50b930` | `0x156d574` | No | No |  |
| `FUN_006ff410` | `—` | `0x6ff410` | `0x156d57e` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x156d58e` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x156d59a` | No | Yes | FUN_0040116d |
| `FUN_0050b5d0` | `—` | `0x50b5d0` | `0x156d5a4` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x156d5b5` | No | Yes | FUN_0040116d |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460470` | FUN_004603ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4605bd` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d320` | FUN_0156d320 | thunk_FUN_0156d320 | — | UNCONDITIONAL_JUMP | No | Yes |
