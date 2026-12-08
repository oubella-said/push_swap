void	ft_manage_modes(t_stacks *stacks)
{
	if (!stacks || stacks->bench)
		return ;
	if (stacks->bench->check)
		ft_benchmark(stacks->bench);
}