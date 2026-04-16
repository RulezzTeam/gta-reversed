# Function: `thunk_FUN_0040ea15`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ea10` |
| **Signature** | `undefined thunk_FUN_0040ea15(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040ea15` @ `0x40ea15` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40a45e\n0x40ea10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a45e | 0x40ea10 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40ea15, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040ea15["thunk_FUN_0040ea15"]
    FUN_0040ed80_caller["FUN_0040ed80"]
    FUN_0040ed80_caller --> thunk_FUN_0040ea15
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_0040ea15
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> thunk_FUN_0040ea15
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> thunk_FUN_0040ea15
    FUN_004d5e80_caller["FUN_004d5e80"]
    FUN_004d5e80_caller --> thunk_FUN_0040ea15
    FUN_005a5f70_caller["FUN_005a5f70"]
    FUN_005a5f70_caller --> thunk_FUN_0040ea15
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> thunk_FUN_0040ea15
    FUN_004053f0_caller["FUN_004053f0"]
    FUN_004053f0_caller --> thunk_FUN_0040ea15
    FUN_0043a570_caller["FUN_0043a570"]
    FUN_0043a570_caller --> thunk_FUN_0040ea15
    FUN_00404de0_caller["FUN_00404de0"]
    FUN_00404de0_caller --> thunk_FUN_0040ea15
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> thunk_FUN_0040ea15
    FUN_004d5c10_caller["FUN_004d5c10"]
    FUN_004d5c10_caller --> thunk_FUN_0040ea15
    FUN_005d44b0_caller["FUN_005d44b0"]
    FUN_005d44b0_caller --> thunk_FUN_0040ea15
    FUN_00573cf0_caller["FUN_00573cf0"]
    FUN_00573cf0_caller --> thunk_FUN_0040ea15
    FUN_00724e40_caller["FUN_00724e40"]
    FUN_00724e40_caller --> thunk_FUN_0040ea15
    FUN_00594bf0_caller["FUN_00594bf0"]
    FUN_00594bf0_caller --> thunk_FUN_0040ea15
    FUN_00722810_caller["FUN_00722810"]
    FUN_00722810_caller --> thunk_FUN_0040ea15
    FUN_0040ea15_callee["FUN_0040ea15"]
    thunk_FUN_0040ea15 -->|"call"| FUN_0040ea15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040ed80` | `—` | `0x40ed80` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00618e90` | `—` | `0x618e90` |
| `FUN_0040eb70` | `—` | `0x40eb70` |
| `FUN_004d5e80` | `—` | `0x4d5e80` |
| `FUN_005a5f70` | `—` | `0x5a5f70` |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_004053f0` | `—` | `0x4053f0` |
| `FUN_0043a570` | `—` | `0x43a570` |
| `FUN_00404de0` | `—` | `0x404de0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_004d5c10` | `—` | `0x4d5c10` |
| `FUN_005d44b0` | `—` | `0x5d44b0` |
| `FUN_00573cf0` | `—` | `0x573cf0` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_00594bf0` | `—` | `0x594bf0` |
| `FUN_00722810` | `—` | `0x722810` |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |
| `FUN_00616470` | `—` | `0x616470` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_006f72f0` | `—` | `0x6f72f0` |
| `FUN_00438890` | `—` | `0x438890` |
| `FUN_005a81e0` | `—` | `0x5a81e0` |
| `FUN_00410e60` | `—` | `0x410e60` |
| `FUN_0064f860` | `—` | `0x64f860` |
| `FUN_015678d0` | `—` | `0x15678d0` |
| `FUN_00570aab` | `—` | `0x570aab` |
| `FUN_005a55a0` | `—` | `0x5a55a0` |
| `FUN_00405780` | `—` | `0x405780` |
| `FUN_0156a8c0` | `—` | `0x156a8c0` |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_00594c10` | `—` | `0x594c10` |
| `FUN_00410ad0` | `—` | `0x410ad0` |
| `FUN_005965e0` | `—` | `0x5965e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040ea15` | `—` | `0x40ea15` | `0x40a463` | No | No |  |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ec84` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ed30` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15678f8` | FUN_015678d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5c69` | FUN_004d5c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5ca4` | FUN_004d5c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0037` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0072` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f8a9` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618ed8` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8259` | FUN_005a81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5611` | FUN_005a55a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a60cd` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a61cc` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a62bb` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a64bd` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5f80` | FUN_005a5f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f3d` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f93` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724fe9` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40edce` | FUN_0040ed80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405817` | FUN_00405780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410e96` | FUN_00410e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4050dd` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba25e` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba291` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a5ac` | FUN_0043a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a137` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4407c5` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440827` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bba8` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594bfc` | FUN_00594bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594c34` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596607` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6164b3` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a93e` | FUN_0156a8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156edeb` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b421` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573e4e` | FUN_00573cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a86` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4563` | FUN_005d44b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d458a` | FUN_005d44b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483de2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466906` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f73e6` | FUN_006f72f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5e9b` | FUN_004d5e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43862d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438901` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b95` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4054ec` | FUN_004053f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410bc1` | FUN_00410ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b6f` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439f17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4395be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722833` | FUN_00722810 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x40a45e` | thunk_FUN_0040ea15 | thunk_FUN_0040ea15 | — | UNCONDITIONAL_JUMP | No | Yes |
