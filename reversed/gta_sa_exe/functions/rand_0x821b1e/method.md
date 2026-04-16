# Function: `_rand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821b1e` |
| **Signature** | `int _rand(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _rand

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x821b1e\n0x821b3f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821b1e | 0x821b3f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _rand["_rand"]
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> _rand
    FUN_00642760_caller["FUN_00642760"]
    FUN_00642760_caller --> _rand
    FUN_00591c50_caller["FUN_00591c50"]
    FUN_00591c50_caller --> _rand
    FUN_006796c0_caller["FUN_006796c0"]
    FUN_006796c0_caller --> _rand
    FUN_005f9530_caller["FUN_005f9530"]
    FUN_005f9530_caller --> _rand
    FUN_0040bbb0_caller["FUN_0040bbb0"]
    FUN_0040bbb0_caller --> _rand
    FUN_0049fb30_caller["FUN_0049fb30"]
    FUN_0049fb30_caller --> _rand
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> _rand
    FUN_0040bbdb_caller["FUN_0040bbdb"]
    FUN_0040bbdb_caller --> _rand
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> _rand
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> _rand
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> _rand
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> _rand
    FUN_00624a40_caller["FUN_00624a40"]
    FUN_00624a40_caller --> _rand
    FUN_004aa2f0_caller["FUN_004aa2f0"]
    FUN_004aa2f0_caller --> _rand
    FUN_0049f750_caller["FUN_0049f750"]
    FUN_0049f750_caller --> _rand
    FUN_0060f8d0_caller["FUN_0060f8d0"]
    FUN_0060f8d0_caller --> _rand
    __getptd_callee["__getptd"]
    _rand -->|"call"| __getptd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_00642760` | `—` | `0x642760` |
| `FUN_00591c50` | `—` | `0x591c50` |
| `FUN_006796c0` | `—` | `0x6796c0` |
| `FUN_005f9530` | `—` | `0x5f9530` |
| `FUN_0040bbb0` | `—` | `0x40bbb0` |
| `FUN_0049fb30` | `—` | `0x49fb30` |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_0040bbdb` | `—` | `0x40bbdb` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_00741c00` | `—` | `0x741c00` |
| `FUN_00713950` | `—` | `0x713950` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_00624a40` | `—` | `0x624a40` |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` |
| `FUN_0049f750` | `—` | `0x49f750` |
| `FUN_0060f8d0` | `—` | `0x60f8d0` |
| `FUN_006c4197` | `—` | `0x6c4197` |
| `FUN_006028a0` | `—` | `0x6028a0` |
| `FUN_005dfd90` | `—` | `0x5dfd90` |
| `FUN_0073df00` | `—` | `0x73df00` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_0073a3e0` | `—` | `0x73a3e0` |
| `FUN_00596930` | `—` | `0x596930` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_005db0ce` | `—` | `0x5db0ce` |
| `FUN_00657ba0` | `—` | `0x657ba0` |
| `FUN_0059a030` | `—` | `0x59a030` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_0049ee10` | `—` | `0x49ee10` |
| `FUN_00407d50` | `—` | `0x407d50` |
| `FUN_005a3850` | `—` | `0x5a3850` |
| `FUN_00689640` | `—` | `0x689640` |
| `FUN_00739c30` | `—` | `0x739c30` |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_004d9c80` | `—` | `0x4d9c80` |
| `FUN_006a27f0` | `—` | `0x6a27f0` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_00621b10` | `—` | `0x621b10` |
| `FUN_00591f90` | `—` | `0x591f90` |
| `FUN_006d5f10` | `—` | `0x6d5f10` |
| `FUN_00726af0` | `—` | `0x726af0` |
| `FUN_005e9640` | `—` | `0x5e9640` |
| `FUN_006a47f0` | `—` | `0x6a47f0` |
| `FUN_0049f975` | `—` | `0x49f975` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_007241c0` | `—` | `0x7241c0` |
| `FUN_005948c0` | `—` | `0x5948c0` |
| `FUN_005e9600` | `—` | `0x5e9600` |
| `FUN_00446570` | `—` | `0x446570` |
| `FUN_0061ff40` | `—` | `0x61ff40` |
| `FUN_0059a1b0` | `—` | `0x59a1b0` |
| `FUN_0072af70` | `—` | `0x72af70` |
| `FUN_015616e0` | `—` | `0x15616e0` |
| `FUN_00591b20` | `—` | `0x591b20` |
| `FUN_0050d860` | `—` | `0x50d860` |
| `FUN_006104b0` | `—` | `0x6104b0` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_00593146` | `—` | `0x593146` |
| `FUN_004aa440` | `—` | `0x4aa440` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_006d73b0` | `—` | `0x6d73b0` |
| `FUN_005a1340` | `—` | `0x5a1340` |
| `FUN_006f7900` | `—` | `0x6f7900` |
| `FUN_00660420` | `—` | `0x660420` |
| `FUN_005e37c0` | `—` | `0x5e37c0` |
| `FUN_0072a820` | `—` | `0x72a820` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_00444300` | `—` | `0x444300` |
| `FUN_00458970` | `—` | `0x458970` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_0059fb50` | `—` | `0x59fb50` |
| `FUN_006ef673` | `—` | `0x6ef673` |
| `FUN_007037c0` | `—` | `0x7037c0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_0051c760` | `—` | `0x51c760` |
| `FUN_00639cb0` | `—` | `0x639cb0` |
| `FUN_006c6890` | `—` | `0x6c6890` |
| `FUN_00429300` | `—` | `0x429300` |
| `FUN_00692e80` | `—` | `0x692e80` |
| `FUN_00677780` | `—` | `0x677780` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_00424ce0` | `—` | `0x424ce0` |
| `FUN_00512ef0` | `—` | `0x512ef0` |
| `FUN_00677880` | `—` | `0x677880` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_0049ff20` | `—` | `0x49ff20` |
| `FUN_006f6030` | `—` | `0x6f6030` |
| `FUN_006c25d0` | `—` | `0x6c25d0` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_0065b660` | `—` | `0x65b660` |
| `FUN_0156c5b0` | `—` | `0x156c5b0` |
| `FUN_0049f045` | `—` | `0x49f045` |
| `FUN_006b1361` | `—` | `0x6b1361` |
| `FUN_006faec0` | `—` | `0x6faec0` |
| `FUN_006202c0` | `—` | `0x6202c0` |
| `FUN_006750a0` | `—` | `0x6750a0` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_005fa020` | `—` | `0x5fa020` |
| `FUN_00407180` | `—` | `0x407180` |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |
| `FUN_0065e730` | `—` | `0x65e730` |
| `FUN_00455720` | `—` | `0x455720` |
| `FUN_0043fa00` | `—` | `0x43fa00` |
| `FUN_00429890` | `—` | `0x429890` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_00711ef0` | `—` | `0x711ef0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00632730` | `—` | `0x632730` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_00429a70` | `—` | `0x429a70` |
| `FUN_004a0170` | `—` | `0x4a0170` |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_00624b50` | `—` | `0x624b50` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_006c6520` | `—` | `0x6c6520` |
| `FUN_0063c500` | `—` | `0x63c500` |
| `FUN_004a03c0` | `—` | `0x4a03c0` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_006930f7` | `—` | `0x6930f7` |
| `FUN_005f9bd0` | `—` | `0x5f9bd0` |
| `FUN_00593340` | `—` | `0x593340` |
| `FUN_006642c0` | `—` | `0x6642c0` |
| `FUN_004a258e` | `—` | `0x4a258e` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_0072c950` | `—` | `0x72c950` |
| `FUN_00675300` | `—` | `0x675300` |
| `FUN_00590fd0` | `—` | `0x590fd0` |
| `FUN_006eaba0` | `—` | `0x6eaba0` |
| `FUN_00712330` | `—` | `0x712330` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_0050e090` | `—` | `0x50e090` |
| `FUN_005fa13d` | `—` | `0x5fa13d` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_00631260` | `—` | `0x631260` |
| `FUN_006e4f10` | `—` | `0x6e4f10` |
| `FUN_006cd090` | `—` | `0x6cd090` |
| `FUN_006b7080` | `—` | `0x6b7080` |
| `FUN_00653cf0` | `—` | `0x653cf0` |
| `FUN_0041c9d0` | `—` | `0x41c9d0` |
| `FUN_005f6950` | `—` | `0x5f6950` |
| `FUN_004d9c50` | `—` | `0x4d9c50` |
| `FUN_004212e0` | `—` | `0x4212e0` |
| `FUN_006b6950` | `—` | `0x6b6950` |
| `FUN_00682630` | `—` | `0x682630` |
| `FUN_0059d570` | `—` | `0x59d570` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_0073c710` | `—` | `0x73c710` |
| `FUN_00532a90` | `—` | `0x532a90` |
| `FUN_00610db0` | `—` | `0x610db0` |
| `FUN_00620660` | `—` | `0x620660` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_007030a0` | `—` | `0x7030a0` |
| `FUN_0044eca0` | `—` | `0x44eca0` |
| `FUN_0050d930` | `—` | `0x50d930` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_0065b820` | `—` | `0x65b820` |
| `FUN_0042de80` | `—` | `0x42de80` |
| `FUN_006e4160` | `—` | `0x6e4160` |
| `FUN_006e4040` | `—` | `0x6e4040` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_006c23c0` | `—` | `0x6c23c0` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_005db3d0` | `—` | `0x5db3d0` |
| `FUN_00423940` | `—` | `0x423940` |
| `FUN_0042aeb0` | `—` | `0x42aeb0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_005f8180` | `—` | `0x5f8180` |
| `FUN_00728da0` | `—` | `0x728da0` |
| `FUN_004ad610` | `—` | `0x4ad610` |
| `FUN_00640be0` | `—` | `0x640be0` |
| `FUN_00713760` | `—` | `0x713760` |
| `FUN_004c8040` | `—` | `0x4c8040` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_006ad690` | `—` | `0x6ad690` |
| `FUN_00552ee0` | `—` | `0x552ee0` |
| `FUN_00656f80` | `—` | `0x656f80` |
| `FUN_005965e0` | `—` | `0x5965e0` |
| `FUN_00612716` | `—` | `0x612716` |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_00462aab` | `—` | `0x462aab` |
| `FUN_00605300` | `—` | `0x605300` |
| `FUN_004a0610` | `—` | `0x4a0610` |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_0059a140` | `—` | `0x59a140` |
| `FUN_00597240` | `—` | `0x597240` |
| `FUN_00599dc0` | `—` | `0x599dc0` |
| `FUN_00597740` | `—` | `0x597740` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_005454c0` | `—` | `0x5454c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x821b1e` | No | No |  |

## Reference Graph

**Incoming:** 863 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa332` | FUN_004aa2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9c12` | FUN_004d9c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9c51` | FUN_004d9c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9c92` | FUN_004d9c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42191d` | FUN_00421900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532abf` | FUN_00532a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c83c` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50da65` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50da83` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50daa1` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50db76` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dbbd` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dbea` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dc17` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac235` | FUN_004ac1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6007ed` | FUN_006007a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ffe0` | FUN_0060ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610423` | FUN_00610420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ff90` | FUN_0046ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610513` | FUN_006104b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fa7d` | FUN_0043fa00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a757` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a978` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a985` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ab57` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ab6a` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d89b` | FUN_0050d860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d8b9` | FUN_0050d860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d8d7` | FUN_0050d860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e094` | FUN_0050e090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e0b9` | FUN_0050e090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e0de` | FUN_0050e090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e103` | FUN_0050e090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e128` | FUN_0050e090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590128` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bcec` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51be9c` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c38f` | FUN_0051c256 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c3d4` | FUN_0051c256 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c480` | FUN_0051c256 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c8b6` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c8d4` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cd5e` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cd86` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cda4` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407d79` | FUN_00407d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4934` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4943` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e495a` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602916` | FUN_006028a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e82d9` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6951` | FUN_005f6950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bd91` | FUN_0041bd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60539e` | FUN_00605300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690d38` | FUN_00690d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6931ed` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693230` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407182` | FUN_00407180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcdb9` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd264` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd482` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421325` | FUN_004212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df3aa` | FUN_005df340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49eba0` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ebf1` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ec1c` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ec47` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ecda` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ed09` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ed5e` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49edb6` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa44b` | FUN_004aa440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4523` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba252` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5185a6` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5186a5` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518a91` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512eff` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5458c0` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f19c` | FUN_0049f045 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f1d6` | FUN_0049f045 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f202` | FUN_0049f045 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548a50` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548c7f` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548fb3` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4589b0` | FUN_00458970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4589d8` | FUN_00458970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458a36` | FUN_00458970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a5c2` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a959` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a13e9` | FUN_005a1340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a140c` | FUN_005a1340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f04eb` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0940` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0a0a` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0c46` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62030f` | FUN_006202c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6206e8` | FUN_00620660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620719` | FUN_00620660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62074c` | FUN_00620660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673e75` | FUN_00673d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679715` | FUN_006796c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67971f` | FUN_006796c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b9b6` | FUN_0071b626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b9d6` | FUN_0071b626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71baf0` | FUN_0071b626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71baf7` | FUN_0071b626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bb2c` | FUN_0071b626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736b54` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736b6c` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736b8a` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736ba7` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736bc9` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736beb` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7d63` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7e3a` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8246` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6923bb` | FUN_00692390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d5c7` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d5f9` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d62b` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d68e` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d6c4` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d6fa` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d728` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d74e` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d770` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d792` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d898` | FUN_0059d7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f92aa` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9628` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7372ab` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7372ef` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737316` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737386` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539f87` | FUN_00539f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7372b5` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa1e0` | FUN_005fa13d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9c80` | FUN_005f9bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa065` | FUN_005fa020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad6b0` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad6bd` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad6ec` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74024f` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740266` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74027d` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740909` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740920` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740937` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49eea0` | FUN_0049ee10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49eecb` | FUN_0049ee10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49eef6` | FUN_0049ee10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ef21` | FUN_0049ee10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ef72` | FUN_0049ee10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49efa1` | FUN_0049ee10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49efd0` | FUN_0049ee10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c133` | FUN_0071c0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726c37` | FUN_00726af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726c8a` | FUN_00726af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726cb4` | FUN_00726af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c870` | FUN_0073c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c893` | FUN_0073c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c23e2` | FUN_006c23c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c23f2` | FUN_006c23c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741ea9` | FUN_00741c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741ed7` | FUN_00741c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73eb5c` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73eb6b` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739d01` | FUN_00739c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739d1c` | FUN_00739c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739d3f` | FUN_00739c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739d6f` | FUN_00739c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a476` | FUN_0073a3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536230` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5363ec` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455793` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fced4` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ca76` | FUN_0072c950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c76b` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4217e8` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421828` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4218cc` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0bc4` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0eb6` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15616e9` | FUN_015616e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15616fb` | FUN_015616e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5fcf` | FUN_006d5f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d621f` | FUN_006d5f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5ee8` | FUN_006d5e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591fca` | FUN_00591f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591ffd` | FUN_00591f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592087` | FUN_00591f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5920af` | FUN_00591f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59211e` | FUN_00591f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59216a` | FUN_00591f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5942ab` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5943c9` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5943f2` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59442c` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5944cd` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | _rand | — | UNCONDITIONAL_CALL | No | Yes |
