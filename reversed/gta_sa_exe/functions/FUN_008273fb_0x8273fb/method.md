# Function: `FUN_008273fb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8273fb` |
| **Signature** | `undefined FUN_008273fb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x8273fb\n0x827426"]
    BB1["Block 1\n0x827428\n0x82742c"]
    BB2["Block 2\n0x82742e\n0x827435"]
    BB3["Block 3\n0x827437\n0x82743b"]
    BB4["Block 4\n0x82743d\n0x827441"]
    BB5["Block 5\n0x827443\n0x82744e"]
    BB6["Block 6\n0x827450\n0x82745d"]
    BB7["Block 7\n0x82745e\n0x82745e"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8273fb | 0x827426 | 0 | 2 |
| 1 | 0x827428 | 0x82742c | 1 | 2 |
| 2 | 0x82742e | 0x827435 | 1 | 2 |
| 3 | 0x827437 | 0x82743b | 1 | 2 |
| 4 | 0x82743d | 0x827441 | 1 | 2 |
| 5 | 0x827443 | 0x82744e | 1 | 2 |
| 6 | 0x827450 | 0x82745d | 1 | 1 |
| 7 | 0x82745e | 0x82745e | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `p_Var1` | local | 2 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821748, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821727, 8) |
| call_arg | callee: (ram, 0x82193e, 8) |
| call_arg | callee: (ram, 0x82708e, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008273fb["FUN_008273fb"]
    FUN_008272b8_caller["FUN_008272b8"]
    FUN_008272b8_caller --> FUN_008273fb
    _FindAndUnlinkFrame_callee["_FindAndUnlinkFrame"]
    FUN_008273fb -->|"call"| _FindAndUnlinkFrame_callee
    __getptd_callee["__getptd"]
    FUN_008273fb -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    FUN_008273fb -->|"call"| __getptd_callee
    FUN_00821727_callee["FUN_00821727"]
    FUN_008273fb -->|"call"| FUN_00821727_callee
    __abnormal_termination_callee["__abnormal_termination"]
    FUN_008273fb -->|"call"| __abnormal_termination_callee
    ___DestructExceptionObject_callee["___DestructExceptionObject"]
    FUN_008273fb -->|"call"| ___DestructExceptionObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008272b8` | `—` | `0x8272b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_FindAndUnlinkFrame` | `—` | `0x821748` | `0x827404` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x82740a` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x827415` | No | No |  |
| `FUN_00821727` | `—` | `0x821727` | `0x827446` | No | No |  |
| `__abnormal_termination` | `—` | `0x82193e` | `0x827450` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x82708e` | `0x827457` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8273e4` | FUN_008272b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
