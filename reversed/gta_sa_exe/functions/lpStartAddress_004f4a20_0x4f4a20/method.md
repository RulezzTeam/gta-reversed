# Function: `lpStartAddress_004f4a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4a20` |
| **Signature** | `undefined lpStartAddress_004f4a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
lpStartAddress parameter of CreateThread

```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4a20\n0x4f4a72"]
    BB1["Block 1\n0x4f4a8a\n0x4f4ad8"]
    BB2["Block 2\n0x4f4a74\n0x4f4b76"]
    BB3["Block 3\n0x4f4b81\n0x4f4b93"]
    BB4["Block 4\n0x4f4b78\n0x4f4b79"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4a20 | 0x4f4a72 | 0 | 2 |
| 1 | 0x4f4a8a | 0x4f4ad8 | 1 | 0 |
| 2 | 0x4f4a74 | 0x4f4b76 | 1 | 2 |
| 3 | 0x4f4b81 | 0x4f4b93 | 1 | 0 |
| 4 | 0x4f4b78 | 0x4f4b79 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `lpString1` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 11 |
| `pvStack_18` | local | 10 |
| `pvStack_c` | local | 11 |
| `uStack_10` | local | 10 |
| `uStack_14` | local | 10 |
| `uStack_20` | local | 11 |
| `uStack_4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858350, 8) |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x8580d4, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x4f4690, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    lpStartAddress_004f4a20["lpStartAddress_004f4a20"]
    None_callee[""]
    lpStartAddress_004f4a20 -->|"call"| None_callee
    FUN_00538860_callee["FUN_00538860"]
    lpStartAddress_004f4a20 -->|"call"| FUN_00538860_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    lpStartAddress_004f4a20 -->|"call"| thunk_FUN_008232d8_callee
    None_callee[""]
    lpStartAddress_004f4a20 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    lpStartAddress_004f4a20 -->|"call"| operator_new_callee
    None_callee[""]
    lpStartAddress_004f4a20 -->|"call"| None_callee
    None_callee[""]
    lpStartAddress_004f4a20 -->|"call"| None_callee
    thunk_FUN_00401908_callee["thunk_FUN_00401908"]
    lpStartAddress_004f4a20 -->|"call"| thunk_FUN_00401908_callee
    _free_callee["_free"]
    lpStartAddress_004f4a20 -->|"call"| _free_callee
    _free_callee["_free"]
    lpStartAddress_004f4a20 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858350` | `—` | `0x858350` | `0x4f4a41` | No | No |  |
| `FUN_00538860` | `—` | `0x538860` | `0x4f4a57` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4f4a66` | No | Yes | FUN_008232d8 |
| `0x8580dc` | `—` | `0x8580dc` | `0x4f4a91` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x4f4a9b` | No | Yes | operator_new |
| `0x8580d4` | `—` | `0x8580d4` | `0x4f4aab` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4f4ab7` | No | No |  |
| `thunk_FUN_00401908` | `—` | `0x4f4690` | `0x4f4ad0` | No | Yes | FUN_00401908 |
| `_free` | `—` | `0x8213ae` | `0x4f4ad8` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x4f4b79` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f4bbb` | FUN_004f4ba0 | — | DATA | No | Yes |
