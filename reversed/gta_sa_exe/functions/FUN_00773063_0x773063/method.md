# Function: `FUN_00773063`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773063` |
| **Signature** | `undefined FUN_00773063(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x773063\n0x773069"]
    BB1["Block 1\n0x773073\n0x773073"]
    BB2["Block 2\n0x773073\n0x773073"]
    BB3["Block 3\n0x773076\n0x773078"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773063 | 0x773069 | 0 | 2 |
| 1 | 0x773073 | 0x773073 | 2 | 2 |
| 2 | 0x773073 | 0x773073 | 1 | 1 |
| 3 | 0x773076 | 0x773078 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00773063["FUN_00773063"]
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_00773063
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00773063
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_00773063
    FUN_0077514f_caller["FUN_0077514f"]
    FUN_0077514f_caller --> FUN_00773063
    FUN_00774678_caller["FUN_00774678"]
    FUN_00774678_caller --> FUN_00773063
    FUN_0077ea51_caller["FUN_0077ea51"]
    FUN_0077ea51_caller --> FUN_00773063
    FUN_00775982_caller["FUN_00775982"]
    FUN_00775982_caller --> FUN_00773063
    FUN_00774c33_caller["FUN_00774c33"]
    FUN_00774c33_caller --> FUN_00773063
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_0077514f` | `—` | `0x77514f` |
| `FUN_00774678` | `—` | `0x774678` |
| `FUN_0077ea51` | `—` | `0x77ea51` |
| `FUN_00775982` | `—` | `0x775982` |
| `FUN_00774c33` | `—` | `0x774c33` |

## Reference Graph

**Incoming:** 251 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x774007` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77401a` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775a2e` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775a43` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775adb` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775af0` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775b05` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775b1a` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775c15` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775c26` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775c37` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775c4c` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775c61` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7752c8` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ea93` | FUN_0077ea51 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e379` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e390` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e3a7` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e57d` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cd35` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cd4c` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cd63` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cd7a` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ce4a` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ce86` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cec0` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cf1f` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cf36` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cf9f` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cfdc` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d029` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d066` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d0e2` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d0f9` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d22b` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d242` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d308` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d31f` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d336` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d34d` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d364` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d430` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d447` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d45e` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d475` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d48c` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d4a3` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d4ba` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d5e1` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d640` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d657` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d6f3` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d710` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dd76` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e152` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e17b` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e192` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e1a9` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e1c0` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776a2e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776a43` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776aac` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774dba` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776c4f` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776c64` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776c79` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776c8e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776e58` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776e9c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776eda` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776f3c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776f51` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776f68` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77701e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777035` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7770d4` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77713c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77486b` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7771fe` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777215` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77722c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777243` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77725a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777271` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777499` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7774d8` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a03e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7775a0` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77765e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7777ce` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777d7d` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777d92` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777e58` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777ed3` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777f70` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777f87` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777fed` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7780e9` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778100` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778117` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77812e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7781f7` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77820c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778223` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7782c9` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7782e6` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77839a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778417` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77842e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778445` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77845c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778473` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77848a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7784a1` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7784b8` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7784cf` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77864b` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778662` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778679` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77872e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778745` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77875c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778773` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77878a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7787a1` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7787b8` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77890a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778921` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778938` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77894f` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778966` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77897d` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778a42` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778a59` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778a70` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778a87` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778a9e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778bae` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778bc5` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778bdc` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778bf3` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778c0a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778c21` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778d3e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778d55` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778df2` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77915f` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779176` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779250` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77929d` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7792eb` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779369` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779380` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779397` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7793ae` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7793c5` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7793dc` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7793f3` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77940a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779421` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7795a0` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7795b7` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779646` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7798d8` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77992a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779a44` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779b98` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779bea` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779d0a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779d1f` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779d34` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779d49` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779d5e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779ed0` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779f3d` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779f54` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779f6b` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a158` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a16f` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a1e5` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a1fe` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a214` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a22a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a240` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a256` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a26f` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a285` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a29b` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a2b1` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a2c7` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a502` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a519` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a530` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a547` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a64f` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a666` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a67d` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a694` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a764` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a77b` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
