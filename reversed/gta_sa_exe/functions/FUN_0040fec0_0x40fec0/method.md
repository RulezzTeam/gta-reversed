# Function: `FUN_0040fec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fec0` |
| **Signature** | `undefined FUN_0040fec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40fec0\n0x40fee4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fec0 | 0x40fee4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040fec0["FUN_0040fec0"]
    FUN_0052869c_caller["FUN_0052869c"]
    FUN_0052869c_caller --> FUN_0040fec0
    FUN_00450780_caller["FUN_00450780"]
    FUN_00450780_caller --> FUN_0040fec0
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_0040fec0
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_0040fec0
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_0040fec0
    FUN_00412130_caller["FUN_00412130"]
    FUN_00412130_caller --> FUN_0040fec0
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0040fec0
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_0040fec0
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_0040fec0
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_0040fec0
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0040fec0
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_0040fec0
    FUN_004505e0_caller["FUN_004505e0"]
    FUN_004505e0_caller --> FUN_0040fec0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0040fec0
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0040fec0
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_0040fec0
    FUN_005f32d0_caller["FUN_005f32d0"]
    FUN_005f32d0_caller --> FUN_0040fec0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_00450780` | `—` | `0x450780` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_00412130` | `—` | `0x412130` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_004505e0` | `—` | `0x4505e0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006e3440` | `—` | `0x6e3440` |
| `FUN_005f32d0` | `—` | `0x5f32d0` |
| `FUN_00437c2e` | `—` | `0x437c2e` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_004140f0` | `—` | `0x4140f0` |
| `FUN_00416ba0` | `—` | `0x416ba0` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00606580` | `—` | `0x606580` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_006d2a80` | `—` | `0x6d2a80` |
| `FUN_00429600` | `—` | `0x429600` |

## Reference Graph

**Incoming:** 132 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x450725` | FUN_004505e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4508f9` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x412694` | FUN_00412130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x414703` | FUN_004140f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417029` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417176` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4172d5` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c0b4` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c19a` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5274fa` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5289f9` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529b37` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52308f` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5230cb` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5125d1` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f33f3` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3401` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3471` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f347f` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518217` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a265` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a284` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a295` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548df6` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54904d` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a70f` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a9e1` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ac13` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0b77` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f109a` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f10b5` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f10d7` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536578` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5365b3` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536658` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536699` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60679d` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6067b0` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e91f5` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1cc6` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6156d1` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615708` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e1bf` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2b98` | FUN_006d2a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deabf` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deacd` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dec79` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dec96` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dedbf` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dee42` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deee0` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deff4` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df082` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df11c` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df13c` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df35b` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd4d2` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd50a` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd53e` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd612` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd64a` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd67e` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aee14` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc6c5` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc6d6` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc6e7` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc6f5` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc75c` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc7b7` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc835` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc8c6` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dca5a` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcaa9` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcadb` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd002` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dffdb` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499f01` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a994` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a5d0` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a843` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b93c` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60eefd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f096` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629ed3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cb29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662ccf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666c13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6723be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6723d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680972` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6853ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4b0b` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4b22` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3556` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e357d` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8d88` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8d99` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d999e` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99af` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99c0` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9b5f` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9b70` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9b81` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9db9` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9dca` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9ddb` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9dec` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9eb9` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9eca` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9edb` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d41f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63046b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630497` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f6a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f6d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f6fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43820d` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42014b` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429703` | FUN_00429600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42971a` | FUN_00429600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x414c7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43165c` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431e5d` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431e6e` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c56f` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c580` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442710` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4585c6` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44031a` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440365` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7165b6` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716601` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
